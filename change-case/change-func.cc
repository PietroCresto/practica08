#include <string>
#include <cctype>
using namespace std;

string changeCase(string s) {
  for (int i = 0; i < (int)s.size(); i++) {
      if (isupper(s[i]))
          s[i] = tolower(s[i]);
      else if (islower(s[i]))
          s[i] = toupper(s[i]);
    }
  return s;
}

