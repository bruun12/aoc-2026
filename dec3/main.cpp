#include "../input_handler.h"
#include <iostream>
#include <string>
#include <utility>
#include <vector>


int rowSize;
int colSize;

int square_checker(std::vector<std::string> lines, std::pair<int, int> coor){
    int count = 0;
    for (int row = coor.first; row < rowSize; row++){
        for (int col = 0; col < colSize; col++){
            if (col <= coor.second && row == coor.first) continue;
            if (lines[row][col] == '#'){
                std::pair<int, int> relationVector = {row - coor.first, col - coor.second};
                // rotate the vector 90 degrees around (row,col) and coor
                std::pair<int, int> p3 = {coor.first - relationVector.second, coor.second + relationVector.first};
                std::pair<int, int> p4 = {row - relationVector.second, col + relationVector.first};

                if (p3.first < 0 || p3.first >= rowSize || p3.second < 0 || p3.second >= colSize) continue; //index check
                if (p4.first < 0 || p4.first >= rowSize || p4.second < 0 || p4.second >= colSize) continue;

                if (lines[p3.first][p3.second] == '#' && lines[p4.first][p4.second] == '#'){
                    count += 1;
                    std::cout << "coor{" << coor.first << "." << coor.second << "}\n";
                    std::cout << "(row,col){" << row << "." << col << "}\n";
                    std::cout << "p3{" << p3.first << "." << p3.second << "}\n";
                    std::cout << "p4{" << p4.first << "." << p4.second << "}\n\n";
                }
            }
        }
    }
    return count; // all relation is found twice
}


int main() {
    std::vector<std::string> lines = read_input<std::string>("input");

    rowSize = lines.size();
    colSize = lines[0].size();
    int count = 0;
    //std::vector<std::pair<int, int>> coors = find_pairs(lines);

    for (int row = 0; row < rowSize; row++){
        for(int col = 0; col < colSize; col++){
            if (lines[row][col] == '#'){
                count += square_checker(lines, {row,col});
            }
        }
    }

    std::cout << count / 2<< "\n";

    return 0;
}
