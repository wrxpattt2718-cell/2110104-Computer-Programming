#include <bits/stdc++.h>
using namespace std;

int main() {
    string text; getline(cin , text);
    set<string> list;
    text += '$';
    list.insert(text);
    while (text[0] != '$') {
        char temp = text[0];
        text.erase(text.begin());
        text.push_back(temp);
        list.insert(text);
    }
    string result = "";
    for (auto itr = list.begin(); itr != list.end(); itr++) {
        string each = *itr;
        char end = each[each.length()-1];
        result += end;
    }
    cout << result;





}