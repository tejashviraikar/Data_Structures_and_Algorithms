//  Find the first and last occurrence of an element

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int findFirst(const vector<int> &arr, int target)
{
  int low = 0, high = static_cast<int>(arr.size()) - 1, answer = -1;
  while (low <= high)
  {
    int mid = low + (high - low) / 2;
    if (arr[mid] == target)
    {
      answer = mid;
      high = mid - 1; // search in left half
    }
    else if (arr[mid] < target)
    {
      low = mid + 1; // search in right half
    }
    else
    {
      high = mid - 1; // search in left half
    }
  }
  return answer;
}

int findLast(const vector<int> &arr, int target)
{
  int low = 0, high = static_cast<int>(arr.size()) - 1, answer = -1;
  while (low <= high)
  {
    int mid = low + (high - low) / 2;
    if (arr[mid] == target)
    {
      answer = mid;
      low = mid + 1; // search in right half
    }
    else if (arr[mid] < target)
    {
      low = mid + 1; // search in right half
    }
    else
    {
      high = mid - 1; // search in left half
    }
  }
  return answer;
}

pair<int, int> firstAndLastOccurrence(const vector<int> &arr, int target)
{
  return {findFirst(arr, target), findLast(arr, target)};
}

int main()
{
  vector<int> arr = {1, 2, 2, 2, 3, 4, 4};
  int targets[] = {2, 4, 5, 1};
  for (int t : targets)
  {
    pair<int, int> r = firstAndLastOccurrence(arr, t);
    cout << "Element: " << t << ", First Occurrence: " << r.first << ", Last Occurrence: " << r.second << endl;
  }

  pair<int, int> single = firstAndLastOccurrence({7}, 7);
  cout << "Element: 7, First Occurrence: " << single.first << ", Last Occurrence: " << single.second << endl;
  pair<int, int> none = firstAndLastOccurrence({}, 3);
  cout << "Element: 3, First Occurrence: " << none.first << ", Last Occurrence: " << none.second << endl;

  return 0;
}

// No changes