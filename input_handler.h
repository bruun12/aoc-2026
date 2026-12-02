#include <string>
#include <fstream>
#include <sstream>
#include <vector>

std::string read_input(std::string path){
    std::ifstream inputFile(path);
    if (!inputFile) throw std::runtime_error("could not open " + path);
    std::stringstream ss;
    ss << inputFile.rdbuf();
    return ss.str();
}

std::vector<int> split_string_by_line(std::string content){
    std::vector<int> out;
    int pos = 0;
    while ((pos = content.find("\n")) != std::string::npos) { // Finds newlines until the string is done
        out.push_back(stoi(content.substr(0, pos)));
        content.erase(0, pos + 1); // Deletes already converted parts
    }
    return out;
}
