#include <iostream>
#include <string>
using namespace std;

int main()
{
  string str = "(34,25)";
  cin >> str;

  for (int i = 0; i < str.length(); i++) {
    if (str[i] == '(')
    {
     str[i] = '[';
    }
    if (str[i] == ')')
    {
     str[i] = ']'\n;
    }
  }

  cout << str << endl;

  return 0;
}
