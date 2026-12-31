// Find the sum of an array using recursion

#include <iostream>
#include <vector>
using namespace std;

long long sumFrom(const vector<int> &arr, size_t index)
{
  if (index == arr.size())
    return 0;
  return arr[index] + sumFrom(arr, index + 1);
}

long long sumOfArray(const vector<int> &arr)
{
  return sumFrom(arr, 0);
}

int main()
{
  vector<vector<int>> tests = {{1, 2, 3, 4, 5}, {}, {-5, 5, 10}};
  for (const auto &arr : tests)
  {
    cout << "Sum : " << sumOfArray(arr) << "\n";
  }

  return 0;
}