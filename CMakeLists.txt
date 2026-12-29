cmake_minimum_required(VERSION 3.28)
project(VulkanTriangle LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
option(ENABLE_CPP20_MODULE ON)
set(CMAKE_CXX_SCAN_MODULES ON)

find_package(glfw3 3.3 REQUIRED)
find_package(glm REQUIRED)
find_package(Vulkan REQUIRED)

add_executable(${PROJECT_NAME} src/main.cpp)

add_library(VulkanCppModule INTERFACE)
add_library(Vulkan::cppm ALIAS VulkanCppModule)
target_link_libraries(VulkanCppModule INTERFACE Vulkan::Vulkan)
target_compile_definitions(VulkanCppModule
  INTERFACE VULKAN_HPP_DISPATCH_LOADER_DYNAMIC=1 VULKAN_HPP_NO_STRICT_CONSTRUCTORS=1)
target_link_libraries(${PROJECT_NAME} PRIVATE glfw Vulkan::Vulkan)

target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_20)
