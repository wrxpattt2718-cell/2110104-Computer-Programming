#include <bits/stdc++.h>
using namespace std;
int main() {
    string text;
    getline(cin , text);

    for (int i = 0; i < text.length();i++) {
        if(text[i] == '(') {
            text[i] = '[';
        } else if (text[i] == '[') {
            text[i] = '(';
        } else if (text[i] == ')') {
            text[i] = ']';
        } else if (text[i] == ']') {
            text[i] = ')';
        }
    }


    for (int j = 0; j < text.length();j++) {
        cout << text[j];
    }
}