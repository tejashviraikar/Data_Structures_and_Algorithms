// Find the first non-repeating character

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int firstNonRepeatingIndex(const string &s)
{
  vector<int> count(256, 0);
  for (char ch : s)
    count[static_cast<unsigned char>(ch)]++;

  for (int i = 0; i < static_cast<int>(s.size()); i++)
  {
    if (count[static_cast<unsigned char>(s[i])] == 1)
      return i;
  }
  return -1;
}

int main()
{
  string tests[] = {"swiss", "aabbcc", "leetcode", "loveleetcode", ""};
  for (const string &s : tests)
  {
    int index = firstNonRepeatingIndex(s);
    cout << "\"" << s << "\" -> ";
    if (index == -1)
      cout << "none\n";
    else
      cout << "'" << s[index] << "' at index " << index << "\n";
  }

  return 0;
}