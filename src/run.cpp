#include "hellotriangle.h"

void HelloTriangleApplication::run() {
  initVulkan();
  initWindow();
  mainLoop();
  cleanup();
}
