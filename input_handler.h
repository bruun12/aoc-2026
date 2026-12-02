#include <cstdio>
#include <exception>
#include <string>
#include <fstream>
#include <iterator>
#include <vector>


std::string read_input(std::string path){
    std::ifstream inputFile(path);
    return {std::istream_iterator<char>(inputFile), std::istream_iterator<char>()};
}

template<typename T>
std::vector<T> read_input(std::string path){
    std::ifstream inputFile(path);
    return {std::istream_iterator<T>(inputFile), std::istream_iterator<T>()};
}
