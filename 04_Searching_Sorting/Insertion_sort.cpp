// Implement insertion sort

#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int> &arr)
{
  int n = static_cast<int>(arr.size());
  for (int i = 1; i < n; i++)
  {
    int key = arr[i];
    int j = i - 1;

    // Move elements of arr[0..i-1], that are greater than key,
    // to one position ahead of their current position
    while (j >= 0 && arr[j] > key)
    {
      arr[j + 1] = arr[j]; // shift larger element to the right
      j--;
    }
    arr[j + 1] = key;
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
  vector<vector<int>> tests = {{12, 11, 13, 5, 6}, {5, 1, 4, 2, 8, 1, -3}, {1, 2, 3}, {7}, {}};
  for (auto arr : tests)
  {
    insertionSort(arr);
    printArray(arr);
  }

  return 0;
}