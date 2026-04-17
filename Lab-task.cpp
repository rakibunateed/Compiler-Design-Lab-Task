#include <bits/stdc++.h>
using namespace std;

bool isKeyword(string str) {
  string keywords[] = {"int", "float", "char",  "double", "return",
                       "if",  "else",  "while", "for"};

  for (int i = 0; i < 9; i++)
    if (str == keywords[i]) return true;

  return false;
}

bool isOperator(char ch) {
  return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '=');
}

bool isSeparator(char ch) {
  return (ch == ';' || ch == ',' || ch == '(' || ch == ')');
}

int main() {
  char str[] = "This is a int sum = 10; and a + b = 20;";

  char* token = strtok(str, " ");

  while (token != NULL) {
    string tok = token;

    if (isKeyword(tok))
      cout << tok << " : Keyword" << endl;

    else if (isdigit(tok[0]))
      cout << tok << " : Constant (Integer)" << endl;

    else if (tok.length() == 1 && isOperator(tok[0]))
      cout << tok << " : Operator" << endl;

    else if (tok.length() == 1 && isSeparator(tok[0]))
      cout << tok << " : Separator" << endl;

    else
      cout << tok << " : Identifier" << endl;

    token = strtok(NULL, " ");
  }

  return 0;
}