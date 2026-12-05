// Reverse the words in a sentence

#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

string reverseWords(const string &sentence)
{
  istringstream stream(sentence);
  vector<string> words;
  string word;
  while (stream >> word)
  {
    words.push_back(word);
  }

  string result;
  for (int i = words.size() - 1; i >= 0; --i)
  {
    result += words[i];
    if (i > 0)
    {
      result += " ";
    }
  }
  return result;
}

int main()
{
  string tests[] = {"the sky is blue", " hello  world ", "single", ""};
  for (const string &s : tests)
  {
    cout << "Original: \"" << s << "\"\n";
    cout << "Reversed: \"" << reverseWords(s) << "\"\n\n";
  }
}