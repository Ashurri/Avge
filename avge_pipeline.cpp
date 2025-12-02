#include "avge_pipeline.hpp"

//std
#include <fstream>
#include <stdexcept>
#include <iostream>

namespace avge{

    avgePipeline::avgePipeline(const std::string& _vertFilePath,const std::string& _fragFilePath){
        createGraphicsPipeline(_vertFilePath,_fragFilePath);

    }

    std::vector<char> avgePipeline::readFile(const std::string& _filePath){

        std::ifstream file(_filePath, std::ios::ate | std::ios::binary);

        if(!file.is_open()){
            throw std::runtime_error("failed to open file: " + _filePath);

        }
        size_t fileSize = static_cast<size_t>(file.tellg());
        std::vector<char> buffer(fileSize);

        file.seekg(0);
        file.read(buffer.data(),fileSize);

        file.close();
        return buffer;
    }

    void avgePipeline::createGraphicsPipeline(const std::string& _vertFilePath,const std::string& _fragFilePath){

        auto vertCode = readFile(_vertFilePath);
        auto fragCode = readFile(_fragFilePath);

        std::cout << "Vertex file size: " << vertCode.size() << std::endl;
        std::cout << "Frag file size: " << fragCode.size() << std::endl;
    }
} // namespace avge