#include "../input_handler.h"
#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;


vector<std::string> colors = {"r","o","y","g","b","v"};

bool is_string_valid(std::string str, std::string code){
    for (int i = 0; i < code.size(); i++){
        if (!(str[i % str.size()] == code[i] || code[i] == '?')){
            return false;
        }
    }
    return true;
}

int search(std::string code){
    // initialize search
    std::queue<std::string> openList;
    for (std::string c : colors){
        openList.push(c);
    }

    // djikstra inspired
    while (!openList.empty()) {
        std::string stringToCheck = openList.front();
        openList.pop();

        if (is_string_valid(stringToCheck, code)){
            return stringToCheck.size();
        }

        // adding all posible extenstions of the string to openList
        for (std::string c : colors){
            openList.push(stringToCheck + c);
        }
    }

    return -1;
}




int main() {
    std::vector<std::string> lines = read_input<std::string>("input");

    int count = 0;

    for (int i = 0; i < lines.size(); i++){
        count += search(lines[i]);
    }

    std::cout << count;

    return 0;
}
