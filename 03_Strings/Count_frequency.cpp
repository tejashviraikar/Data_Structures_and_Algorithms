// Count the frequency of each character

#include <iostream>
#include <string>
#include <map>
using namespace std;

map<char, int> characterFrequency(const string &s)
{
  map<char, int> counts;
  for (char ch : s)
  {
    counts[ch]++;
  }
  return counts;
}

int main()
{
  string tests[] = {"banana", "aAb", ""};
  for (const string &s : tests)
  {
    map<char, int> counts = characterFrequency(s);
    cout << "\"" << s << "\":";
    if (counts.empty())
      cout << " (empty string)";
    for (const auto &entry : counts)
    {
      cout << " " << entry.first << "=" << entry.second;
    }
    cout << "\n";
  }

  return 0;
}