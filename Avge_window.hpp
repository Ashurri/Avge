#pragma once

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <string>

namespace avge{

    class avgeWindow {
    public:
        avgeWindow(int _w, int _h, std::string _name);
        ~avgeWindow();
        
        bool shouldClose() {return glfwWindowShouldClose(window);}


    private:
        void initWindow();

        const int width;
        const int height;
        
        std::string windowName;
        GLFWwindow *window;
    };
} //namespace avge