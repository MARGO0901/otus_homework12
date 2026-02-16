#include <iostream>
#include <numeric>
#include <string>
#include <vector>

int main(int argc, char ** argv)
{
    size_t count = 0;
    std::string line;
    std::vector<int> input;

    while (std::getline(std::cin, line))
    {
        input.push_back(std::stoi(line));
        count++;
    }

    struct AvgState {
        double average = 0.0;
        int count = 0;
    };

    auto reducer = [](AvgState state, int x) -> AvgState {
        state.count++;
        state.average = state.average + (x - state.average) / state.count;
        return state;
    };

    AvgState result = std::accumulate(input.begin(), input.end(), AvgState{}, reducer);
    std::cout << "Среднее: " <<  result.average << std::endl;
    return 0;
}