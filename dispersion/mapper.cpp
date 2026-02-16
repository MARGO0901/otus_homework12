#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main(int argc, char ** argv)
{
    std::string line;
    std::vector<int> input;
    int chunk_size = 5;

    while (std::getline(std::cin, line)) {
        std::istringstream iss(line);
        std::string field;
        std::vector<std::string> fields;

        while(std::getline(iss, field, ',')) {
            fields.push_back(field);
        }

        if(fields.size() > 9) {
            try {
                double value = std::stod(fields[9]);
                input.push_back(value); 

                if (input.size() == chunk_size) {
                    std::vector<int> map_output(input.size());
                    std::transform(input.begin(), input.end(), map_output.begin(), 
                        [](int num) { return num * num; });

                    for (size_t i= 0; i< input.size(); i++ ) {
                        std::cout << input[i] <<  " " << map_output[i] << std::endl;
                    }
                    input.clear();
                }
            } catch(...) {

            }            
        }
    }

    if(!input.empty()) {
        std::vector<int> map_output(input.size());
        std::transform(input.begin(), input.end(), map_output.begin(),
            [](int num) { return num * num; });
        
        for (size_t i= 0; i< input.size(); i++ ) {
            std::cout << input[i] << " " << map_output[i] << std::endl;
        }
    }
 
    return 0;
}