#include <iostream>
#include <vector>
#include <span>

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#define GLM_FORCE_RADIANS
#define GLM_FORCE_DEPTH_ZERO_TO_ONE
#include <glm/vec3.hpp>
#include <glm/mat4x4.hpp>
#include "ERR.hpp"
#include "GLFW.hpp"
#include "VULKAN.hpp"
#include "App.hpp"


int main( void )
{


	GLFW::GLFWCONTEXT *g_context;
	VULKAN::VULKANCONTEXT *v_context;
	App::initGLFW(g_context);
	App::initVulkan(v_context);
	App::mainLoop(g_context);
	App::cleanUp(g_context);
	return 0;
}
