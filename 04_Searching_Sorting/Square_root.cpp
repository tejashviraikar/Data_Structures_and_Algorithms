// Find the square root of a number using binary search

#include <iostream>
using namespace std;

long long integerSquareRoot(long long x)
{
  if (x < 0)
    return -1; // Square root of negative number is not defined
  if (x < 2)
    return x; // Square root of 0 and 1 is the number itself
  long long low = 1, high = x / 2, answer = 1;
  while (low <= high)
  {
    long long mid = low + (high - low) / 2;
    if (mid <= x / mid)
    {
      answer = mid;  // Update answer
      low = mid + 1; // Search in the right half
    }
    else
    {
      high = mid - 1; // Search in the left half
    }
  }
  return answer;
}

int main()
{
  long long tests[] = {0, 1, 8, 16, 26, 21545421, 3164894621484512, -4};
  for (long long x : tests)
  {
    cout << "Sqrt(" << x << ") = " << integerSquareRoot(x) << endl;
  }

  return 0;
}