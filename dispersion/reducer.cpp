#include <iostream>
#include <istream>
#include <numeric>
#include <sstream>
#include <string>
#include <vector>

int main(int argc, char ** argv)
{
    using Sums = std::pair<double, double>;
    using Accumulator = std::pair<Sums, int>;

    std::vector<std::string> input;
    std::string line;
    while (std::getline(std::cin, line)) {
        input.push_back(line);
    }

    Accumulator result = std::accumulate(
        input.begin(), 
        input.end(), 
        Accumulator{Sums{0, 0}, 0},
        [](Accumulator acc, const std::string& line) {
            auto& [sums, cnt] = acc;
            std::istringstream iss(line);
            int x, x2;
            iss >> x >> x2;

            sums.first += x;
            sums.second += x2;
            cnt++;

            return acc;
        }
    );
    auto& [sums, count] = result;

    if (count > 0) {
        double mean = sums.first / count;
        double mean_sq = sums.second / count;
        double variance = mean_sq - mean * mean;
        
        std::cout << "Дисперсия: " << variance << std::endl;
    }

    return 0;
}