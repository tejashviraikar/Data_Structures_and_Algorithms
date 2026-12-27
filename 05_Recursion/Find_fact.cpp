// Find factorial using recursion

#include <iostream>
using namespace std;

long long factorialRecursive(int n)
{
  if (n < 0 || n > 20)
    return -1;
  if (n <= 1)
    return 1;
  return n * factorialRecursive(n - 1);
}

int main()
{
  int tests[] = {5, 0, 1, 10, 20, -2, 25};
  for (int n : tests)
  {
    long long f = factorialRecursive(n);
    if (f == -1)
      cout << n << "! -> invalid input\n";
    else
      cout << n << "! -> " << f << "\n";
  }

  return 0;
}