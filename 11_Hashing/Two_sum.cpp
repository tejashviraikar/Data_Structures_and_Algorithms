// Solve Two Sum

#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>
using namespace std;

vector<int> twoSumOnePass(const vector<int> &arr, int target)
{
  unordered_map<int, int> seen;
  for (int i = 0; i < static_cast<int>(arr.size()); i++)
  {
    long long need = static_cast<long long>(target) - arr[i];
    if (need >= INT_MIN && need <= INT_MAX)
    {
      auto it = seen.find(static_cast<int>(need));
      if (it != seen.end())
      {
        return {it->second, i};
      }
    }
    seen[arr[i]] = i;
  }
  return {};
}

int main()
{
  vector<vector<int>> arrays = {{2, 7, 11, 15}, {-3, 4, 3, 90}, {3, 3}, {5}, {}};
  int targets[] = {26, 0, 6, 10, 0};
  for (size_t i = 0; i < arrays.size(); i++)
  {
    vector<int> r = twoSumOnePass(arrays[i], targets[i]);
    if (r.empty())
    {
      cout << "No pair for target " << targets[i] << endl;
    }
    else
    {
      cout << "Indices " << r[0] << " and " << r[1] << endl;
    }
  }
  return 0;
}