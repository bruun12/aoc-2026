#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>

std::string read_input(){
    std::ifstream inputFile("input");
    std::stringstream ss;
    ss << inputFile.rdbuf();
    return ss.str();
}

std::vector<int> splitStringByLineToInt(std::string content){
    std::vector<int> intVector;
    int pos = 0;
    while ((pos = content.find("\n")) != std::string::npos) { // Finds newlines until the string is done
        intVector.push_back(stoi(content.substr(0, pos)));
        content.erase(0, pos + 1); // Deletes already converted parts
    }
    return intVector;
}

std::map<int, int> countAppearences (std::vector<int> numbers){
    std::map<int,int> appearences;
    for (int number : numbers){
        if (appearences.find(number)->second == 0){
            appearences[number] = 1;
        } else {
            appearences[number] += 1;
        }
    }
    return appearences;
}


int main() {
    std::string content = read_input();

    std::vector<int> numbers = splitStringByLineToInt(content);

    std::map<int,int> appearances = countAppearences(numbers);

    // Convert to vector of pairs to sort
    std::vector<std::pair<int,int>> sorted(appearances.begin(), appearances.end());
    std::sort(sorted.begin(), sorted.end(), [](std::pair<int,int> a, std::pair<int,int> b){ return a.second < b.second; });

    for (auto& [value, count] : sorted){
        std::cout << value << ":" << count << "\n";
    }
}
