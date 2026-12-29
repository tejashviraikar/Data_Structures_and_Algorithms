// Print numbers from 1 to N using recursion

#include <iostream>
using namespace std;

void printFrom(int current, int n)
{
  if (current > n)
    return;
  cout << current;
  if (current < n)
    cout << ' ';
  printFrom(current + 1, n);
}

void printOneToN(int n)
{
  printFrom(1, n);
  cout << "\n";
}

int main()
{
  cout << "N = 5: ";
  printOneToN(5);
  cout << "N = 1: ";
  printOneToN(1);
  cout << "N = 0: ";
  printOneToN(0);

  return 0;
}