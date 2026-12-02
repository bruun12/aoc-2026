#include "../input_handler.h"
#include <iostream>
#include <map>
#include <string>
#include <vector>
#include <algorithm>

std::map<int, int> count_appearances (std::vector<int> numbers){
    std::map<int,int> appearances;
    for (int number : numbers){
            appearances[number] += 1;
    }
    return appearances;
}

int main() {
    std::string content = read_input("input");

    std::vector<int> numbers = split_string_by_line(content);

    std::map<int,int> appearances = count_appearances(numbers);

    // Convert to vector of pairs to sort
    std::vector<std::pair<int,int>> sorted(appearances.begin(), appearances.end());
    std::sort(sorted.begin(), sorted.end(), [](std::pair<int,int> a, std::pair<int,int> b){ return a.second < b.second; });

    for (auto& [value, count] : sorted){
        std::cout << value << ":" << count << "\n";
    }
}
