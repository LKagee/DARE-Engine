#pragma once

namespace VULKAN {
	typedef struct {
		VkInstance instance;
	} VULKANCONTEXT;

	typedef enum {
		VK_NECESSARY,
	} VULKAN_;

	uint32_t CheckVersion() {
		uint32_t instanceVersion;
		vkEnumerateInstanceVersion(&instanceVersion);
		uint32_t major = ((instanceVersion >> 22) & 127);
		uint32_t minor = ((instanceVersion >> 12) & 511);
		std::cout << "Version: v" << major << "." << minor << "\n" << std::endl;
		return instanceVersion & 0xFFFFF000;
	}

/*	uint32_t CheckExtensions(const char** glfwExtensions, uint32_t g_ExtensionCount) {
		uint32_t extensionCount = 0;
		uint32_t relatedCount = 0;
		vkEnumerateInstanceExtensionProperties(nullptr, &extensionCount, nullptr); 
		std::vector<VkExtensionProperties> extensions(extensionCount);
		vkEnumerateInstanceExtensionProperties(nullptr, &extensionCount, extensions.data());
		for(const auto& extension : extensions) {
			for(const char* glfwExtension : std::span(g_ExtensionCount, glfwExtensions) {
				if(glfwExtension == extension) relatedCount++;
			}
		}
		return relatedCount;
	}	
*/
	void* createInstance(VULKANCONTEXT *context, VULKAN_ option) {
		VkApplicationInfo appInfo{};
		uint32_t ret = CheckVersion();
		appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
		appInfo.pApplicationName = "Hello Triangle";
		appInfo.applicationVersion = VK_MAKE_VERSION(1, 1, 0);
		appInfo.pEngineName = "DARE Engine";
		appInfo.engineVersion = VK_MAKE_VERSION(1, 0, 0);
		appInfo.apiVersion = VK_API_VERSION_1_1;
		if(appInfo.applicationVersion > ret)  { 
			ERR_APIVERSION("1.0", ret);
			return (void*)EXIT_FAILURE;
		}
		std::cout << "Version: v" << (ret >> 22) << "\n";

		VkInstanceCreateInfo createInfo{};
		createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
		createInfo.pApplicationInfo = &appInfo;

		uint32_t glfwExtensionCount = 0;
		const char** glfwExtensions;

		glfwExtensions = glfwGetRequiredInstanceExtensions(&glfwExtensionCount);
		createInfo.enabledExtensionCount = glfwExtensionCount;
		createInfo.ppEnabledExtensionNames = glfwExtensions;
		createInfo.enabledLayerCount = 0;
		VkResult result = vkCreateInstance(&createInfo, nullptr, &context->instance);
		if(result != VK_SUCCESS) {
		throw std::runtime_error("failed to create instance!");
		}

	//	uint32_t ret_32 = CheckExtensions(glfwExtensions, glfwExtensionCount);
	//	std::cout << ret_32 << "\n";
		return NULL;
	}

		

}
