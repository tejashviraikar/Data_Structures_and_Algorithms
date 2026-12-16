// Find the majority element

#include <iostream>
#include <vector>
using namespace std;

bool majorityElement(const vector<int> &arr, int &result)
{
  int candidate = 0, votes = 0;
  for (int x : arr)
  {
    if (votes == 0)
      candidate = x;
    if (x == candidate)
      votes++;
    else
      votes--;
  }

  long long occurrences = 0;
  for (int x : arr)
  {
    if (x == candidate)
      occurrences++;
  }

  if (arr.empty() || occurrences * 2 <= static_cast<long long>(arr.size()))
    return false;
  result = candidate;
  return true;
}

int main()
{
  vector<vector<int>> tests = {{2, 2, 1, 1, 1, 2, 2}, {3, 3, 4, 2, 4, 4, 2, 4, 4}, {1, 2, 3}, {1}, {1, 1, 2, 2}, {}};
  for (const auto &arr : tests)
  {
    int m;
    if (majorityElement(arr, m))
    {
      cout << "Majority element: " << m << endl;
    }
    else
    {
      cout << "No majority element found." << endl;
    }
  }
  return 0;
}