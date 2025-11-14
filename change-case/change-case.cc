#include <iostream>
#include <string>
using namespace std;
string changeCase(string s);
int main() {
  string s;
  cout << "Ingrese una cadena sin espacios: ";
  cin >> s;
  cout << changeCase(s) << endl;
  return 0;
}



