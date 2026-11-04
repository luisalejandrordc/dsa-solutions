#include "../../include/utils.h"
#include <unordered_map>
#include <vector>

std::vector<int> topKFrequentElements(std::vector<int> &nums, int k) {
  std::vector<int> res;
  // value: {index, counter}
  std::unordered_map<int, std::pair<int, int>> map;
  for (int x : nums) {
    map[x].second++;
    // new value
    if (map[x].second == 1) {
      res.push_back(x);
      map[x].first = res.size() - 1;

    } else {
      int r = map[x].first;
      int l = r - 1;
      for (; l >= 0 && map[res[l]].second < map[x].second; l--) {
      }
      std::swap(map[x].first, map[res[l + 1]].first);
      std::swap(res[l + 1], res[r]);
    }
  }
  print(map);
  return std::vector<int>(res.begin(), res.begin() + k);
}

std::vector<int> topKFrequentElements_old(std::vector<int> &nums, int k) {
  std::vector<int> res;
  // value: {index, counter}
  std::unordered_map<int, std::pair<int, int>> map;
  for (int x : nums) {
    map[x].second++;
    // new value
    if (map[x].second == 1) {
      if (res.size() < k) {
        res.push_back(x);
        map[x].first = res.size() - 1;
      }
    } else {
      int r = map[x].first;
      int l = r - 1;
      for (; l >= 0 && map[res[l]].second < map[x].second; l--) {
      }
      std::swap(map[x].first, map[res[l + 1]].first);
      std::swap(res[l + 1], res[r]);
    }
  }
  print(map);
  return res;
}

int main() {
  printTitle("Top K Frequent Elements");
  std::vector<int> nums = {1, 1, 1, 2, 2, 3, 3, 3};
  int k = 2;
  std::vector<int> res = timedCall(topKFrequentElements, nums, k);
  print(res);
  return 0;
}
