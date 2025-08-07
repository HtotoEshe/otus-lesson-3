#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <vector>

#include "argument.hpp"
#include "check_value.hpp"
#include "random_value.hpp"
#include "score_file.hpp"

std::vector<user> user_list;
int max_val = 100;
bool print_table = false;
const std::string high_scores_filename = "high_scores.txt";

int main(int argc, char** argv) {
    if (not parse_arg(argc, argv, max_val, print_table)) {
        std::cout << "Error parse arguments!" << std::endl;
        return -1;
    }
    if (not read_file(high_scores_filename, user_list)) {
        std::cout << "Error read file " << high_scores_filename << std::endl;
        return -1;
    }

    if (print_table) {
        std::cout << "High scores table:" << std::endl;
        for (const auto& it : user_list) {
            std::cout << it.user_name << '\t' << it.attempts_count << std::endl;
        }
        return 0;
    }

    auto target_val = random_val(max_val);

    // Ask about name
    std::cout << "Hi! Enter your name, please:" << std::endl;
    std::string user_name;
    std::cin >> user_name;
    auto attempts_count = check_value(target_val);

    bool found = false;
    for (auto& it : user_list) {
        if (it.user_name == user_name) {
            found = true;
            if (it.attempts_count > attempts_count) {
                it.attempts_count = attempts_count;
            }
        }
    }
    if (not found) {
        user_list.push_back({user_name, attempts_count});
    }

    if (not write_file(high_scores_filename, user_list)) {
        return -1;
    }

    return 0;
}