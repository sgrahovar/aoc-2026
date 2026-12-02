#pragma once

#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

namespace aoc {

inline std::string input_path(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "usage: " << argv[0] << " <input file>\n";
        std::exit(1);
    }
    std::string path = argv[1];

    const std::string suffix = "-example.txt";
    if (!std::filesystem::exists(path) && path.ends_with(suffix)) {
        std::string real = path.substr(0, path.size() - suffix.size()) + ".txt";
        std::cerr << "no example file, using " << real << "\n";
        return real;
    }

    return path;
}

inline std::string read_file(const std::string& path) {
    std::ifstream in(path);
    if (!in) {
        std::cerr << "can't open " << path << "\n";
        std::exit(1);
    }
    std::stringstream ss;
    ss << in.rdbuf();
    return ss.str();
}

inline std::vector<std::string> read_lines(const std::string& path) {
    std::istringstream in(read_file(path));
    std::vector<std::string> lines;
    for (std::string line; std::getline(in, line);)
        lines.push_back(line);
    return lines;
}

} // namespace aoc
