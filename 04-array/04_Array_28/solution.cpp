#include <bits/stdc++.h>
using namespace std;
int main() {
    string text; getline(cin , text);
    for (char &c : text) {
        c = tolower(c);
    }
    sort(text.begin() , text.end());
    //2aabdhhiopprtuyyy
    for (int i = 0; i < text.length();i++) {
        if (text[i] == text[i+1]) {
            continue;
        }
        if (text[i] >= 97 && text[i] <= 122) {
            int count = 0;
            for (int j = 0; j < text.length(); j++) {
                if (text[i] == text[j]) {
                    count += 1;
                }
            }
            cout << text[i] << " -> " << count << endl;
        }
    }
}