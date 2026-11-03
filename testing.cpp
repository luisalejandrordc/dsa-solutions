#include "include/utils.h"
#include "unordered_map"

int main() {
  std::unordered_map<int, int> map;
  map[1] = 100;
  map[2] = 20;
  print(map);
}
