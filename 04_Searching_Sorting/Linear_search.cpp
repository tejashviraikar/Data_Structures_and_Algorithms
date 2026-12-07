// Implement linear search

#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int> &arr, int target)
{
  for (int i = 0; i < arr.size(); i++)
  {
    if (arr[i] == target)
    {
      return i; // Return the index of the target element
    }
  }
  return -1; // Return -1 if the target element is not found
}

int main()
{
  vector<int> arr = {5, 3, 8, 3, 1};
  cout << linearSearch(arr, 3) << endl;  // Output: 1
  cout << linearSearch(arr, 10) << endl; // Output: -1
  cout << linearSearch(arr, 5) << endl;  // Output: 0

  return 0;
}