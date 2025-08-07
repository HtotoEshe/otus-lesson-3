#include "score_file.hpp"

bool write_file(const std::string& filename, const std::vector<user>& table) {
    std::ofstream out_file{filename};
    if (!out_file.is_open()) {
        std::cout << "Failed to open file for write: " << filename << "!"
                  << std::endl;
        return false;
    }
    for (const auto& it : table) {
        out_file << it.user_name << ' ';
        out_file << it.attempts_count;
        out_file << std::endl;
    }

    return true;
}

bool read_file(const std::string& filename, std::vector<user>& table) {
    std::ifstream in_file{filename};
    if (!in_file.is_open()) {
        std::cerr << "Failed to open file for read: " << filename << "!"
                  << std::endl;
        return false;
    }

    table.clear();

    std::string username;
    int high_score = 0;
    while (true) {
        // Read the username first
        in_file >> username;
        // Read the high score next
        in_file >> high_score;
        // Ignore the end of line symbol
        in_file.ignore();

        if (in_file.fail()) {
            break;
        }
        table.push_back({username, high_score});
    }

    return true;
}