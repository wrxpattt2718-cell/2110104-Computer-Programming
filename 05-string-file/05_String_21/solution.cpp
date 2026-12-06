#include <bits/stdc++.h>
using namespace std;

int main() {
    string text; cin >> text;
    string push = "";
    vector<string> result;
    for (int i = 0; i < text.length();i++) {
        if (text[i] >= 65 && text[i] <= 90) {
            if (push != "") {
                result.push_back(push);
                push = "";
            }
            push += text[i];
        }
        if ((text[i] >= 48 && text[i] <= 57) && i == 0) {
            push += text[i];
        }
        if (text[i] >= 97 && text[i] <= 122) {
            if ((text[i-1] >= 48 && text[i-1] <= 57)) {
                result.push_back(push);
                push = "";
            }
            push += text[i];
        }
        
        if (text[i] >= 48 && text[i] <= 57 && (text[i-1] >= 65 && text[i-1] <= 90 || text[i-1] >= 97 && text[i-1] <= 122)) {
            result.push_back(push);
            push = "";
            push += text[i];
        } else if (text[i] >= 48 && text[i] <= 57 && (text[i-1] >= 48 && text[i-1] <= 57)) {
            push += text[i];
        }



        if (i == text.length()-1 && push != "") {
            result.push_back(push);
        }
    }

    for (auto itr = result.begin(); itr != result.end(); itr++) {
        if (itr != --result.end()) {
            cout << *itr << ", ";
        } else {
            cout << *itr;
        }
    }
}