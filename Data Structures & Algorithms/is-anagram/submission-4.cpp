class Solution {
public:
    bool isAnagram(string s, string t) {
  if (s.length() != t.length())
    return false;

  int bucket[26] = {0};

  int cui = 0;
  auto gfun = [&](char v) {
    if (v > 96)
      cui = v - 97;
    else
      cui = v - 65;
    return cui;
  };
  for (auto &v : s) {
    int &cu = bucket[gfun(v)];
    cu++;
  }
  for (auto &v : t) {
    int &cu = bucket[gfun(v)];
    cu--;
  }
  for (int i = 0; i < 26; i++)
    if (bucket[i] != 0) return false;
  return true;
    }
};
