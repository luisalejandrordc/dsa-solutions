#include "../../include/utils.h"
#include <iostream>
#include <unordered_map>
#include <vector>

std::vector<int> topKFrequentElements(std::vector<int> &nums, int k) {
  std::vector<int> res;
  std::unordered_map<int, int> map;
  for (int x : nums) {
    map[x]++;
  }
  print(map);
  return res;
}

int main() {
  printTitle("Top K Frequent Elements");
  std::vector<int> nums = {1, 1, 1, 2, 2, 3};
  int k = 2;
  std::vector<int> res = timedCall(topKFrequentElements, nums, k);
  print(res);
  return 0;
}
