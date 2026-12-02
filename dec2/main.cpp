#include "../input_handler.h"
#include <iostream>
#include <string>

std::string rearrange(std::string ogStr){
    std::string newStr = "";
    std::string optimalOrder = "rvbgyo";
    for (char o : optimalOrder){
        for (char c : ogStr){
            if (c == o){
                newStr = newStr + o;
            }
        }
    }
    return newStr;
}

int main() {
    std::string contents = read_input("input");

    std::string repeatedString = "roygbv";
    int repeatedStringSize = repeatedString.size();
    int distance = 0;

    contents = rearrange(contents);

    for (char c : contents){
         if (c == repeatedString[distance % repeatedStringSize]){
            distance += repeatedStringSize; // to acount for repeated number
        }
        while (c != repeatedString[distance % repeatedStringSize]) {
            if (std::isspace(c)){
                break;
            }
            distance += 1;
        }
    }

    std::cout << distance;

    return 0;
}
