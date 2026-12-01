// Find duplicate characters in a string

#include <iostream>
#include <string>
#include <vector>
using namespace std;

string duplicateCharacters(const string &s)
{
  vector<int> count(256, 0);
  for (char ch : s)
  {
    count[ch]++;
  }
  vector<bool> reported(256, false);
  string result;
  for (char ch : s)
  {
    if (count[ch] > 1 && !reported[ch])
    {
      result += ch;
      reported[ch] = true;
    }
  }
  return result;
}

int main()
{
  string tests[] = {"programming", "abc", "aabbcc", ""};
  for (const string &s : tests)
  {
    string d = duplicateCharacters(s);
    cout << "\"" << s << "\" -> " << (d.empty() ? "No duplicates" : d) << endl;
  }
}