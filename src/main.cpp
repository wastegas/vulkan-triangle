#include <cstdint>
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
  void run() {
    initVulkan();
    initWindow();
    mainLoop();
    cleanup();
  }
private:
  GlfwGuard glfwGuard;
  GLFWwindow *window = nullptr;

  void initVulkan() {
    
  }

  void initWindow() {
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_TRUE);

    window = glfwCreateWindow(WIDTH, HEIGHT, "Vulkan", nullptr, nullptr);

    glfwSetWindowUserPointer(window, this);
  }

  void mainLoop() {
    while (!glfwWindowShouldClose(window)) {
      glfwPollEvents();
    }
  }

  void cleanup() {
    
  }
};

int main(int argc, char **argv) {
  try {
    HelloTriangleApplication app;
    app.run();
  } catch (const std::exception &e) {
    std::cerr << e.what() << std::endl;
    return EXIT_FAILURE;
  }
  return EXIT_SUCCESS;
}
