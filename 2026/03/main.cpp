// Day 03 - Foggy Forest
// Write a program that returns the number of squares in a specified text file,
// A square is defined by four '#' characters with the same number of distance between each corner
// https://adventofcode.com/2026/day/3
// Author: Refaat Elhajj, December 03 2026
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

// this function loads a specified text file into a vector of strings
std::vector<std::string> load_data(std::string file_name);

int main(void) {
    // ...
    std::vector<std::string> blob = load_data("data_demo.txt");
    int max_length = blob[0].size() - 1;

    return 0;
}

std::vector<std::string> load_data(std::string file_name) {
    std::ifstream my_file(file_name);

    std::vector<std::string> lines;
    std::string line;

    if (my_file.is_open()) {
        while (std::getline(my_file, line)) {
            lines.push_back(line);
        }
    }

    my_file.close();
    return lines;
}
