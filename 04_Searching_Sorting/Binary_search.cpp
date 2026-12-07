//  Implement binary search

#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int> &sortedArr, int target)
{
  int low = 0;
  int high = sortedArr.size() - 1;
  while (low <= high)
  {
    int mid = low + (high - low) / 2;
    if (sortedArr[mid] == target)
    {
      return mid; // Return the index of the target element
    }
    else if (sortedArr[mid] < target)
    {
      low = mid + 1; // Search in the right half
    }
    else
    {
      high = mid - 1; // Search in the left half
    }
  }
  return -1; // Return -1 if the target element is not found
}

int main()
{
  vector<int> arr = {1, 3, 5, 7, 9, 11};
  int targets[] = {7, 1, 11, 4};
  for (int t : targets)
  {
    cout << "Search " << t << " -> " << binarySearch(arr, t) << endl;
  }

  cout << "Search 2 in {} -> " << binarySearch({}, 2) << endl;               // Output: -1
  cout << "Search 2 in {2, 2, 2} -> " << binarySearch({2, 2, 2}, 2) << endl; // Output: 1

  return 0;
}