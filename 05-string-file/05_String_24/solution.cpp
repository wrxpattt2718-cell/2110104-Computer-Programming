#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<string> text;
    string word;
    while (cin >> word) {
        text.push_back(word);
    }

    string &begin = *text.begin();
    string &end = *--text.end();
    string begin_vowel , end_vowel , begin_consonant = "" , end_consonant = "";
    //begin
    for (int i = 0; i < begin.length();i++) {
        if (begin[i] == 'a' || begin[i] == 'e' || begin[i] == 'i' || begin[i] == 'o' || begin[i] == 'u') {
            begin_vowel = begin.substr(i);
            break;
        } else {
            begin_consonant += begin[i];
        }
    }
    //end
    for (int i = 0; i < end.length();i++) {
        if (end[i] == 'a' || end[i] == 'e' || end[i] == 'i' || end[i] == 'o' || end[i] == 'u') {
            end_vowel = end.substr(i);
            break;
        } else {
            end_consonant += end[i];
        }
    }

    text.erase(text.begin());
    text.erase(--text.end());
    text.insert(text.begin() , begin_consonant+end_vowel);
    text.push_back(end_consonant+begin_vowel);

    for (auto e : text) {
        cout << e << " ";
    }

}