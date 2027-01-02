// Generate Fibonacci numbers using recursion

#include <iostream>
#include <vector>
using namespace std;

// Simple but slow : about O(2^n) calls. Use only for small n.
long long fibNaive(int n)
{
  if (n <= 1)
    return n;
  return fibNaive(n - 1) + fibNaive(n - 2);
}

// Fast : about O(n) calls. Use for larger n.
long long fibMemo(int n, vector<long long> &memo)
{
  if (n <= 1)
    return n;
  if (memo[n] != -1)
    return memo[n];
  memo[n] = fibMemo(n - 1, memo) + fibMemo(n - 2, memo);
  return memo[n];
}

vector<long long> generateFibonacci(int n)
{
  vector<long long> result;
  if (n <= 0 || n > 90)
    return result;
  vector<long long> memo(n + 1, -1);
  for (int i = 0; i < n; i++)
  {
    result.push_back(fibMemo(i, memo));
  }
  return result;
}

int main()
{
  vector<long long> series = generateFibonacci(10);
  for (size_t i = 0; i < series.size(); i++)
  {
    cout << series[i] << (i + 1 < series.size() ? " " : "\n");
  }
  cout << "fibNaive(10) = " << fibNaive(10) << endl;
  vector<long long> memo(51, -1);
  cout << "fibMemo(50) = " << fibMemo(50, memo) << endl;
  cout << "terms for N = 0: " << generateFibonacci(0).size() << endl;

  return 0;
}
