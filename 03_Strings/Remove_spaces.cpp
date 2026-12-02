// Remove spaces from a string

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string removeSpaces(const string &s)
{
  string result;
  for (char ch : s)
  {
    if (!isspace(static_cast<unsigned char>(ch)))
    {
      result += ch;
    }
  }
  return result;
}

int main()
{
  string tests[] = {" hello world ", "a b c", "  ", ""};
  for (const string &s : tests)
  {
    cout << "Original: \"" << s << "\"\n";
    cout << "Without spaces: \"" << removeSpaces(s) << "\"\n";
  }
}