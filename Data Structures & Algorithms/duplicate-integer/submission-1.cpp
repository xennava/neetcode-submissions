#include <cstdint>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <vector>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
  std::unordered_set<int> d;
  for (auto &num : nums) {
    if (!d.count(num))
      d.insert(num);
    else
      return true;
  }
  return false;
    }
};