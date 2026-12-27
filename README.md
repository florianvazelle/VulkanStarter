![GitHub Workflow Status (branch)](https://img.shields.io/github/actions/workflow/status/florianvazelle/VulkanStarter/main.yml?branch=main&label=Windows%20%7C%20Linux&logo=github)

# VulkanStarter

This is a template to setting up a new Vulkan C++ project.

## Features

- Sources, headers and mains separated in distinct folders
- Use of modern [CMake](https://cmake.org/) for much easier compiling
- Automatically compile shaders with [`glslangValidator`](https://github.com/KhronosGroup/glslang)
- Integrated test suite using [Doctest](https://github.com/onqtam/doctest)
- Continuous integration via [GitHub Actions](https://help.github.com/en/actions)
- Support [Conan](https://conan.io/) package manager to quick install your package

## Building

### Build and run the standalone target

Use the following command to build and run the executable target.

```bash
cmake -Bbuild
cmake --build build
./build/bin/VulkanStarterStandalone
```

### Build and run test suite

Use the following commands from the project's root directory to run the test suite.

```bash
cmake -Bbuild -DBUILD_TESTING=ON
cmake --build build
./build/bin/VulkanStarterTests
```

## Dependencies

- C++17 compiler :
  - Visual Studio 2022+
  - GCC 11+ or Clang 17+
- [Vulkan SDK](https://vulkan.lunarg.com/), or your distribution's Vulkan loader, headers, validation layers and glslang (the app requires the validation layers)
- [Conan](https://conan.io/) for install packages (>= 2.0.5)
- [Git](https://git-scm.com/) to fetch the documentation generator (optional)
- [CMake](https://cmake.org/) for build system creation (>= 3.24)
- On Linux, the X11 development packages, see [apt-requirements.txt](.github/apt-requirements.txt)
- [Doxygen](https://doxygen.org/) for generate documentation (>= 1.8, optional)

## References

- To include ImGui : [with Conan](https://blog.conan.io/2019/06/26/An-introduction-to-the-Dear-ImGui-library.html), [with Vulkan](https://frguthmann.github.io/posts/vulkan_imgui/)
- Vulkan code sample : [VulkanTutorial](https://github.com/Overv/VulkanTutorial), [vkSandbox](https://github.com/tstullich/vk-sandbox)
- Inspirational templates : [CppProject](https://github.com/tweether/cpp-project), [ModernCppStarter](https://github.com/TheLartians/ModernCppStarter)
