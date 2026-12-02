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
    std::vector<int> numbers = read_input<int>("input");

    std::map<int,int> appearances = count_appearances(numbers);

    // Convert to vector of pairs to sort
    std::vector<std::pair<int,int>> sorted(appearances.begin(), appearances.end());
    std::sort(sorted.begin(), sorted.end(), [](std::pair<int,int> a, std::pair<int,int> b){ return a.second < b.second; });

    for (auto& [value, count] : sorted){
        std::cout << value << ":" << count << "\n";
    }
}
