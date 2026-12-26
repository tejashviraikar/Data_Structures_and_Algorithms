// Find pairs with a given sum

#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>
using namespace std;

vector<pair<int, int>> findPairsWithSum(vector<int> arr, long long target)
{
  sort(arr.begin(), arr.end());
  vector<pair<int, int>> pairs;
  int left = 0;
  int right = static_cast<int>(arr.size()) - 1;
  while (left < right)
  {
    long long sum = static_cast<long long>(arr[left]) + arr[right];
    if (sum == target)
    {
      int a = arr[left], b = arr[right];
      pairs.push_back({a, b});
      while (left < right && arr[left] == a)
        left++;
      while (left < right && arr[right] == b)
        right++;
    }
    else if (sum < target)
    {
      left++;
    }
    else
    {
      right--;
    }
  }
  return pairs;
}

int main()
{
  vector<vector<int>> arrays = {{1, 5, 7, -1, 5}, {3, 3, 3}, {1, 2}, {}, {2, 2, 2, 2}};
  long long targets[] = {6, 6, 10, 0, 4};
  for (size_t i = 0; i < arrays.size(); i++)
  {
    vector<pair<int, int>> p = findPairsWithSum(arrays[i], targets[i]);
    cout << "Target " << targets[i] << ":";
    if (p.empty())
      cout << " none";
    for (const auto &pr : p)
      cout << " (" << pr.first << ", " << pr.second << ")";
    cout << "\n";
  }

  return 0;
}