#include "check_value.hpp"

#include <iostream>

int check_value(const int target_value) {
    int current_value = 0;
    int count = 0;

    do {
        count++;
        std::cout << "Enter your guess:" << std::endl;
        std::cin >> current_value;

        if (target_value < current_value) {
            std::cout << "less than " << current_value << std::endl;
        } else if (target_value > current_value) {
            std::cout << "greater than " << current_value << std::endl;
        } else {
            std::cout << "you win!" << std::endl;
            break;
        }

    } while (true);

    return count;
}