#include <cstdint>
#include "hellotriangle.h"
#include <iostream>
#include <cstdlib>
#include <stdexcept>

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
