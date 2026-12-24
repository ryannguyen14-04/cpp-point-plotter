// C++17. Review fixes: validate coordinates before indexing, invert Y once,
// and mark repeated points rather than silently hiding them.
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

int main() {
    constexpr int width = 21, height = 11;
    std::vector<std::string> grid(height, std::string(width, '.'));
    std::string line;
    int rejected = 0;
    while (std::getline(std::cin, line)) {
        std::istringstream input(line);
        int x, y;
        std::string extra;
        if (!(input >> x >> y) || (input >> extra) ||
            x < 0 || x >= width || y < 0 || y >= height) {
            ++rejected;
            continue;
        }
        auto& pixel = grid.at(height - 1 - y).at(x);
        pixel = pixel == '.' ? '*' : '#';
    }
    for (const auto& row : grid) std::cout << row << '\n';
    std::cerr << "Rejected: " << rejected << '\n';
}
