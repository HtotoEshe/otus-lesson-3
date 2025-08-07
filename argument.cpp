#include "argument.hpp"

bool parse_arg(int argc, char** argv, int& max, bool& table) {
    for (size_t i = 1; i < argc; i++) {
        std::string arg = argv[i];
        if (arg == "-max") {
            if (argc > (i + 1)) {
                max = std::stoi(argv[i + 1]);
                i++;
            } else {
                return false;
            }
        } else if (arg == "-table") {
            table = true;
        }
    }

    return true;
}