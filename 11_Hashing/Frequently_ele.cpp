// Find the element appearing most frequently

#include <iostream>
#include <vector>
#include <map>
using namespace std;

bool mostFrequentElement(const vector<int> &arr, int &value, int &times)
{
  if (arr.empty())
  {
    return false; // Return false if the array is empty
  }
  map<int, int> counts;
  for (int x : arr)
  {
    counts[x]++;

    times = 0;
    for (const auto &entry : counts)
    {
      if (entry.second > times)
      {
        times = entry.second;
        value = entry.first;
      }
    }
  }
  return true; // Return true if the most frequent element is found
}

int main()
{
  vector<vector<int>> tests = {{1, 3, 2, 3, 1, 3, 2, 2}, {7}, {4, 4, 5, 5, 5}, {}};
  for (const auto &test : tests)
  {
    int value, times;
    if (mostFrequentElement(test, value, times))
    {
      cout << "Most frequent element: " << value << ", appears " << times << " times." << endl;
    }
    else
    {
      cout << "Array is empty." << endl;
    }
  }

  return 0;
}