#include "avge_app.hpp"

namespace avge{

    void avgeApp::run(){

        while(!avWindow.shouldClose()){
            glfwPollEvents();

        }

    }

}