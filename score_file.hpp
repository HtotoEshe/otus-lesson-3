#pragma once

#include <cstdlib>
#include <ctime>
#include <fstream>
#include <iostream>
#include <map>
#include <vector>

struct user {
    std::string user_name;
    int attempts_count;
};

bool read_file(const std::string& filename, std::vector<user>& table);
bool write_file(const std::string& filename, const std::vector<user>& table);
