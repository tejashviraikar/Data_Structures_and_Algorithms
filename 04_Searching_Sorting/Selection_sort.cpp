// Implement selection sort

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void selectionSort(vector<int> &arr)
{
  int n = static_cast<int>(arr.size());
  for (int i = 0; i < n - 1; i++)
  {
    int minIndex = i;
    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[minIndex])
      {
        minIndex = j;
      }
    }
    if (minIndex != i)
    {
      swap(arr[i], arr[minIndex]);
    }
  }
}

void printArray(const vector<int> &arr)
{
  cout << "{";
  for (size_t i = 0; i < arr.size(); i++)
  {
    if (i > 0)
      cout << ", ";
    cout << arr[i];
  }
  cout << "}\n";
}

int main()
{
  vector<vector<int>> tests = {{64, 25, 12, 22, 11}, {5, 1, 4, 2, 8, 1, -3}, {3, 3, 3}, {7}, {}};
  for (auto arr : tests)
  {
    selectionSort(arr);
    printArray(arr);
  }
  return 0;
}