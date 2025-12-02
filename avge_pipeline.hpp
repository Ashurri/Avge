#pragma once

#include <string>
#include <vector>

namespace avge{
    class avgePipeline{
        public:
        avgePipeline(const std::string& _vertFilePath,const std::string& _fragFilePath);

        private:
        static std::vector<char> readFile(const std::string& _filePath);

        void createGraphicsPipeline(const std::string& _vertFilePath,const std::string& _fragFilePath);
        
    };

}