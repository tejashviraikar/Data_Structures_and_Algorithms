// Find the longest substring without repeating characters

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int longestUniqueSubstring(const string &s)
{
  vector<int> lastSeen(256, -1);
  int left = 0, best = 0;
  for (int right = 0; right < static_cast<int>(s.size()); right++)
  {
    int c = static_cast<unsigned char>(s[right]);
    if (lastSeen[c] >= left)
    {
      left = lastSeen[c] + 1;
    }
    lastSeen[c] = right;
    best = max(best, right - left + 1);
  }
  return best;
}

int main()
{
  string tests[] = {"abcabcbb", "bbbbb", "pwwkew", "", "abba"};
  for (const string &s : tests)
  {
    cout << "\"" << s << "\" -> " << longestUniqueSubstring(s) << endl;
  }

  return 0;
}