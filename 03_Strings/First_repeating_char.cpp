// Find the first repeating character

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool firstRepeatingCharacter(const string &s, char &result)
{
  vector<int> count(256, 0); // Assuming ASCII characters
  for (char ch : s)
  {
    count[static_cast<unsigned char>(ch)]++;
  }

  for (char ch : s)
  {
    if (count[static_cast<unsigned char>(ch)] > 1)
    {
      result = ch;
      return true;
    }
    return false;
  }
}
int main()
{
  string tests[] = {"abcdbac", "abba", "abcd", "programming", " "};
  for (const string &s : tests)
  {
    char c;
    cout << "\"" << s << "\" -> ";
    if (firstRepeatingCharacter(s, c))
    {
      cout << "'" << c << "'\n";
    }
    else
    {
      cout << "No repeating character\n";
    }
  }

  return 0;
}
