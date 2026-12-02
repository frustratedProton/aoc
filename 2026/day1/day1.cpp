#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
  std::ifstream input{"day1input.txt"};

  if (!input) {
    std::cerr << "Cannot find file\n";
    return 1;
  }

  int num{};
  std::unordered_map<int, int> freqMap;

  while (input >> num) {
    freqMap[num]++;
  }

  std::vector<std::pair<int, int>> freqV(freqMap.begin(), freqMap.end());
  std::sort(freqV.begin(), freqV.end(),
            [](const auto &a, const auto &b) { return a.second > b.second; });

  int prod = freqV[0].first * freqV[1].first * freqV[2].first;
  std::cout << "product of most 3 freq elem: " << prod << '\n';

  std::sort(freqV.begin(), freqV.end(),
            [](const auto &a, const auto &b) { return a.second < b.second; });

  prod = freqV[0].first * freqV[1].first * freqV[2].first;
  std::cout << "product of least 3 freq elem: " << prod << '\n';

  return 0;
}