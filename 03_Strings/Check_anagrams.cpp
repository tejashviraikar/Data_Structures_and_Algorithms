// Check whether two strings are anagrams

#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool areAnagrams(const string &a, const string &b)
{
  if (a.size() != b.size())
    return false;
  vector<int> balance(256, 0);
  for (size_t i = 0; i < a.size(); i++)
  {
    balance[static_cast<unsigned char>(a[i])]++;
    balance[static_cast<unsigned char>(b[i])]--;
  }

  for (int count : balance)
  {
    if (count != 0)
      return false;
  }
  return true;
}

int main()
{
  string first[] = {"listen", "hello", "aabb", "abc", "", "rat"};
  string second[] = {"silent", "world", "abab", "ab", "", "car"};
  for (int i = 0; i < 6; i++)
  {
    cout << first[i] << " & " << second[i] << " -> " << (areAnagrams(first[i], second[i]) ? "anagrams" : "not anagrams") << "\n";
  }

  return 0;
}