// Count vowels and consonants

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void countVowelsAndConsonants(const string &s, int &vowels, int &consonants)
{
  vowels = 0;
  consonants = 0;
  for (char ch : s)
  {
    unsigned char c = static_cast<unsigned char>(ch);
    if (!isalpha(c))
      continue;
    char lower = static_cast<char>(tolower(c));
    if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
    {
      vowels++;
    }
    else
    {
      consonants++;
    }
  }
}

int mian()
{
  string tests[] = {"Hello World 123!", "", "AEIOU", "xyz"};
  for (const string &s : tests)
  {
    int v, c;
    countVowelsAndConsonants(s, v, c);
    cout << "\"" << s << "\" : vowels = " << v << ", consonants = " << c << "\n";
  }

  return 0;
}