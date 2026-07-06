#pragma once

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480
#define WINDOW_NAME "VulkanTest"

namespace GLFW {

	typedef enum {

		GLFW_RESIZEABLE

	} GLFW_;

	typedef struct {

		GLFWwindow *window;

	} GLFWCONTEXT;

	int CreateWindow(GLFWCONTEXT *context, GLFW_ option) {
		glfwInit();
		glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
		context->window = glfwCreateWindow(WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_NAME, NULL, NULL);
		return 0;
	
	}

}
