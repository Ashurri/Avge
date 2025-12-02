#pragma once

#include "Avge_window.hpp"
#include "avge_pipeline.hpp"

namespace avge{
    class avgeApp{
        public:
        
        void run();


        static constexpr int WIDTH = 800;
        static constexpr int HEIGHT = 600;
        inline static const std::string NAME = "AVGE Project   Graphics Pipeline: Vulkan   Language: C++";

        // TODO: Find a way of compiling multiple shaders inside the "Shaders" Directory
        // possibly just go through the "Shaders" directory and convert any/all .vert or .frag to spiv-r
        inline static const std::string vertFilePath = "Shaders/simple_shader.vert.spv";
         inline static const std::string fragFilePath = "Shaders/simple_shader.frag.spv";
        private:
        
        
        avgeWindow avWindow {WIDTH, HEIGHT, NAME};
        avgePipeline avPipeline{vertFilePath,fragFilePath};

    };

}