// Merge two sorted arrays

#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeSortedArrays(const vector<int> &a, const vector<int> &b)
{
  vector<int> merged;
  merged.reserve(a.size() + b.size());
  size_t i = 0, j = 0;
  while (i < a.size() && j < b.size())
  {
    if (a[i] <= b[j])
      merged.push_back(a[i++]);
    else
      merged.push_back(b[j++]);
  }
  while (i < a.size())
    merged.push_back(a[i++]);
  while (j < b.size())
    merged.push_back(b[j++]);
  return merged;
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
  printArray(mergeSortedArrays({1, 3, 5, 7}, {2, 4, 6, 8, 10}));
  printArray(mergeSortedArrays({}, {1, 2}));
  printArray(mergeSortedArrays({1, 1}, {1}));
  printArray(mergeSortedArrays({-5, 0}, {-6, -5, 3}));
  printArray(mergeSortedArrays({}, {}));

  return 0;
}