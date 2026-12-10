// Day 02 - Fulminating Farmland
// Write a program that reads a 'program' from a specified file; which is a sequence of the characters: 'r', 'o', 'y', 'g', 'b', 'v',
// Then calculate the total distance travelled
// https://adventofcode.com/2026/day/2
// Author: Refaat Elhajj, December 02, 2026 
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

// this function loads a specified text file into a vector of characters
std::vector<char> load_data(std::string file_name);

int move_to(char point);

int distance(char from, char to);

int map(char c);

int main(void) {
    // ...
    char waypoints[] = { 'r', 'o', 'y', 'g', 'b', 'v' };
    int position = 0;

    // ...
    std::vector<char> programAlpha = { 'r', 'o', 'y', 'g', 'b', 'v' }; // distance == 11
    std::vector<char> programBravo = { 'v', 'b', 'g', 'y', 'o', 'r' }; // distance == 30
    std::vector<char> programDelta = { 'v', 'v', 'v', 'v', 'v', 'v' }; // distance == 35

    // ...
    int cursor = 0;
    int total_distance = 0;

    std::vector<char> program = load_data("data_core.txt");

    for (int i = 0; i < program.size(); i++) {
        if (cursor >= 6) cursor -= 6;
        int d = distance(waypoints[cursor], program[i]);
        cursor += d;
        total_distance += d;
    }

    std::cout << total_distance << std::endl;
}

int distance(char from, char to) {
    int distance = map(to) - map(from);

    if (distance == 0) {
        return 6;
    } else if (distance < 0) {
        return distance + 6;
    } else {
        return distance;
    }
}

int map(char c) {
    switch (c) {
        case 'r': return  0;
        case 'o': return  1;
        case 'y': return  2;
        case 'g': return  3;
        case 'b': return  4;
        case 'v': return  5;
        default:  return -1;
    }
}

std::vector<char> load_data(std::string file_name) {
    std::ifstream my_file(file_name);
    std::vector<char> characters;
    char c;

    if (my_file.is_open()) {
        while (my_file.get(c)) {
            characters.push_back(c);
        }
    }

    my_file.close();
    return characters;
}