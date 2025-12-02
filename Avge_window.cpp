#include "Avge_window.hpp"
namespace avge{

    avgeWindow::avgeWindow(int _w,int _h, std::string _name) : width{_w}, height{_h}, windowName{_name}{
        initWindow();

    }

     avgeWindow::~avgeWindow(){
        glfwDestroyWindow(window);
        glfwTerminate();

    }

    void avgeWindow::initWindow(){
        glfwInit();
        glfwWindowHint(GLFW_CLIENT_API,GLFW_NO_API);
        glfwWindowHint(GLFW_RESIZABLE,GLFW_FALSE);

        window = glfwCreateWindow(width,height, windowName.c_str(), nullptr,nullptr);

    }

}//namespace avge