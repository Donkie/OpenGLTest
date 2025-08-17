
#include <GLFW/glfw3.h>
#include <thread>
#include <iostream>

int main()
{
	// Initialize GLFW
	glfwInit();
	std::cout << "GLFW initialized successfully." << std::endl;

	// Set GLFW to use OpenGL 3.2 Core Profile
	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 2);
	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
	glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);

	glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);

	// Create a windowed mode window and its OpenGL context
	GLFWwindow* window = glfwCreateWindow(800, 600, "OpenGL Test", nullptr, nullptr);

	// Activate the window's context
	glfwMakeContextCurrent(window);

	// Event loop
	while (!glfwWindowShouldClose(window))
	{
		glfwSwapBuffers(window);
		glfwPollEvents();
	}

	// Tear down
	std::cout << "Program done, goodbye!" << std::endl;
	glfwTerminate();
}

