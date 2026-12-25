// Find the maximum sum of a subarray of size K

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool maxSumOfSizeK(const vector<int> &arr, int k, long long &best)
{
  int n = static_cast<int>(arr.size());
  if (k <= 0 || k > n)
    return false;

  long long windowSum = 0;
  for (int i = 0; i < k; i++)
    windowSum += arr[i];
  best = windowSum;

  for (int i = k; i < n; i++)
  {
    windowSum += arr[i];
    windowSum -= arr[i];
    best = max(best, windowSum);
  }
  return true;
}

int main()
{
  vector<vector<int>> arrays = {{2, 1, 5, 1, 3, 2}, {-1, -2, -3, -4}, {1, 2}, {4, -1}, {6, 7}};
  int ks[] = {3, 2, 3, 1, 2};
  for (size_t i = 0; i < arrays.size(); i++)
  {
    long long best;
    if (maxSumOfSizeK(arrays[i], ks[i], best))
      cout << "k = " << ks[i] << ": " << best << "\n";
    else
      cout << "k = " << ks[i] << ": invalid window size\n";
  }

  return 0;
}