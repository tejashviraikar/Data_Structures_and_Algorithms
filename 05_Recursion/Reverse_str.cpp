// Reverse a string using recursion

#include <iostream>
#include <string>
#include <utility>
using namespace std;

void reverseHelper(string &s, int left, int right)
{
  if (left >= right)
  {
    return;
  }
  swap(s[left], s[right]);
  reverseHelper(s, left + 1, right - 1);
}

void reverseString(string &s)
{
  reverseHelper(s, 0, s.size() - 1);
}

int main()
{
  string tests[] = {"recursion", "", "a", "ab"};
  for (string s : tests)
  {
    reverseString(s);
    cout << "\"" << s << "\"\n";
  }

  return 0;
}