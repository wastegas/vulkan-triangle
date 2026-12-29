#pragma once
#define VULKAN_HPP_NO_CONSTRUCTORS
#if defined(__INTELISENCE__) || !defined(USE_CPP20_MODULES)
#include <vulkan/vulkan_raii.hpp>
#else
import vulkan.hpp;
#endif

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include "glfw_guard.h"
#include <glm/glm.hpp>
#include <iostream>
#include <stdexcept>
#include <cstdlib>

constexpr uint32_t WIDTH{800};
constexpr uint32_t HEIGHT{600};

class HelloTriangleApplication {
public:
  void run();
  
private:
  GlfwGuard glfwGuard;
  GLFWwindow *window = nullptr;

  vk::raii::Context context;
  vk::raii::Instance instance = nullptr;

  void initVulkan();
  void createInstance();
  void initWindow();
  void mainLoop();
  void cleanup();

};
