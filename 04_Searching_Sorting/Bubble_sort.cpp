// Implement bubble sort

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void bubbleSort(vector<int> &arr)
{
  int n = static_cast<int>(arr.size());
  for (int pass = 0; pass < n - 1; pass++)
  {
    bool swapped = false;
    for (int j = 0; j < n - 1 - pass; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        swap(arr[j], arr[j + 1]);
        swapped = true;
      }
    }
    if (!swapped)
    {
      break; // If no swaps were made, the array is already sorted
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
  vector<vector<int>> tests = {{64, 34, 25, 12, 22, 11, 90}, {5, 1, 4, 2, 8, 1, -3}, {1, 2, 3}, {7}, {}};
  for (auto arr : tests)
  {
    bubbleSort(arr);
    printArray(arr);
  }

  return 0;
}