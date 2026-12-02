#include <algorithm>
#include <aoc.hpp>
#include <iostream>
#include <map>
#include <vector>

int part1(const std::vector<std::string>& lines) {
    for (std::size_t i = 0; i < lines.size(); ++i)
        std::cout << lines[i] << '\n';

    std::map<std::string, int> common_ids;

    for (std::size_t i = 0; i < lines.size(); ++i) {
        if (!common_ids[lines[i]])
            common_ids[lines[i]] = 1;

        else {
            common_ids[lines[i]] += 1;
        }
    }

    struct {
        bool operator()(std::pair<std::string, int> a, std::pair<std::string, int> b) const {
            return a.second > b.second;
        }
    } compare_second;

    std::vector<std::pair<std::string, int>> ordered(common_ids.begin(), common_ids.end());
    std::sort(ordered.begin(), ordered.end(), compare_second);

    for (std::size_t i = 0; i < ordered.size(); ++i) {
        std::cout << ordered[i].first << " " << ordered[i].second << '\n';
    }

    const int answer =
        std::stoi(ordered[0].first) * std::stoi(ordered[1].first) * std::stoi(ordered[2].first);
    return answer;
}

int part2(const std::vector<std::string>& lines) {
    for (std::size_t i = 0; i < lines.size(); ++i)
        std::cout << lines[i] << '\n';

    std::map<std::string, int> common_ids;

    for (std::size_t i = 0; i < lines.size(); ++i) {
        if (!common_ids[lines[i]])
            common_ids[lines[i]] = 1;

        else {
            common_ids[lines[i]] += 1;
        }
    }

    struct {
        bool operator()(std::pair<std::string, int> a, std::pair<std::string, int> b) const {
            return a.second < b.second;
        }
    } compare_second;

    std::vector<std::pair<std::string, int>> ordered(common_ids.begin(), common_ids.end());
    std::sort(ordered.begin(), ordered.end(), compare_second);

    for (std::size_t i = 0; i < ordered.size(); ++i) {
        std::cout << ordered[i].first << " " << ordered[i].second << '\n';
    }

    const int answer =
        std::stoi(ordered[0].first) * std::stoi(ordered[1].first) * std::stoi(ordered[2].first);
    return answer;
}

int main(int argc, char* argv[]) {
    const auto lines = aoc::read_lines(aoc::input_path(argc, argv));

    // std::cout << "Part 1" << part1(lines) << '\n';
    std::cout << "Part 2" << part2(lines) << '\n';

    return 0;
}