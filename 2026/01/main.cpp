// Day 01 - Dusty Shed
// Write a program that returns the product of the three most common integers in a specified text-file
// https://adventofcode.com/2026/day/1
// Author: Refaat Elhajj, December 01, 2026 
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

std::vector<int> fn(std::string file_name);
int mode(std::vector<int> collection);

int main(void) {
    // setup
    std::vector<int> collection = fn("data_core.txt");
    std::vector<int> modes;

    // get first 3 modes 
    for (int i = 0; i < 3; i++) {
        modes.push_back(mode(collection));
        collection.erase(std::remove(collection.begin(), collection.end(), mode(collection)), collection.end());
    }

    // print result!
    std::cout << modes[0] * modes[1] * modes[2] << std::endl;
    return 0;
}

std::vector<int> fn(std::string file_name) {
    std::ifstream my_file(file_name);

    std::vector<int> numbers;
    std::string line;

    if (my_file.is_open()) {
        while (std::getline(my_file, line)) {
            numbers.push_back(std::stoi(line));
        }
    }

    my_file.close();
    return numbers;
}

int mode(std::vector<int> collection) {
    int best_count = 0;
    int mode = 0;

    for (int i = 0; i < collection.size(); i++) {
        int count = 0;
        for (int j = 0; j < collection.size(); j++) {
            if (collection[i] == collection[j]) {
                count++;
            }
        }

        if (count > best_count) {
            best_count = count;
            mode = collection[i];
        }
    }

    return mode;
}
