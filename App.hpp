#pragma once

namespace App {
	
	void* initGLFW(GLFW::GLFWCONTEXT *context) {
		GLFW::CreateWindow(context, GLFW::GLFW_RESIZEABLE);
		return context->window;
	}

	void* initVulkan(VULKAN::VULKANCONTEXT *context) {
		try {
			createInstance(context, VULKAN::VK_NECESSARY);
		} catch(const std::exception& e) {
			std::cerr<< e.what() << std::endl;
			return (void*)EXIT_FAILURE;
		}
		return (void*)EXIT_SUCCESS;
	}

	void destroyGLFW(GLFW::GLFWCONTEXT *context) {
		glfwDestroyWindow(context->window);
		glfwTerminate();
	}

	void cleanUp(GLFW::GLFWCONTEXT *context) {
		destroyGLFW(context);
	}

	void* mainLoop(GLFW::GLFWCONTEXT *context) {
		while(!(glfwWindowShouldClose(context->window))) {
			glfwPollEvents();
		}
		return (void*)EXIT_SUCCESS;
	}
}
