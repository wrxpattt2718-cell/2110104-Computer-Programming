#include <bits/stdc++.h>
using namespace std;
int main() {
    string t; getline(cin , t);
    string tsum = "";

    for (int i = 0;i < t.length();i++) {
        char current = t[i];
        if (tsum.find(current) == string::npos && t[i] >= 48 && t[i] <= 57) {
            tsum += current;
        }
    }
    //098765
    
    int limit = 10 - tsum.length();
    int count = 0;
    for (int j = 48; j <= 57;j++) {
        if (tsum.find(char(j)) == string::npos) {
            if (count != limit && count != limit-1) {
                cout << char(j) << ',';
                count++;
            } else if (count == limit-1) {
                cout << char(j);
            }
        } else if (tsum.length() == 10) {
            cout << "None";
            break;
        }
    }
}