// Find the longest consecutive sequence

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int longestConsecutiveSequence(const vector<int> &arr)
{
  unordered_set<long long> values(arr.begin(), arr.end());
  int best = 0;
  for (long long x : values)
  {
    if (values.count(x - 1))
      continue;
    long long current = x;
    int length = 1;
    while (values.count(current + 1))
    {
      current++;
      length++;
    }
    if (length > best)
      best = length;
  }
  return best;
}

int main()
{
  vector<vector<int>> tests = {{100, 4, 200, 1, 3, 2}, {0, 3, 7, 2, 5, 8, 4, 6, 0, 1}, {}, {5, 5, 5}, {-2, -1, 0, 10}};
  for (const auto &arr : tests)
  {
    cout << "Longest consecutive sequence length: " << longestConsecutiveSequence(arr) << endl;
  }

  return 0;
}