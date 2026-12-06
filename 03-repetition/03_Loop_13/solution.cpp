#include <bits/stdc++.h>
using namespace std;
bool isthat(char c) {
    if (c == ' ' || c == '\t' || c == '"' || c == '(' || c == ')' || c ==',' || c == '.' || c == '"' || c == '/' || c == '\'') {
        return true;
    } else {
        return false;
    }
}

int main() {
    string target;
    string sentence;
    getline(cin , target);
    getline(cin , sentence);

    string currentword = "";
    int count = 0;
    for (int i = 0; i < sentence.length(); i++) {
        char c = sentence[i];
        if (!isthat(c)) {
            currentword += c; //ทำงานต่อเมื่อไม่ใช่อักขระพิเศษ
        } else {
            if (currentword != "") {
                if (currentword == target) {
                    count++;
                }
                currentword = "";
            }
        }
    }
    //เช็คคำสุดท้าย กรณีมันคือ target
    //The word "the" is one of the most common words in English the
    if (currentword != " " && currentword == target) {
        count++;
    }
    cout << count;
}