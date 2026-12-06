#include <bits/stdc++.h>
using namespace std;
int main() {

    string ans; getline(cin , ans);
    string stuans; getline(cin , stuans);
    int count = 0;
    if (ans.length() == stuans.length()) {
        for (int i = 0; i < ans.length(); i++) {
            if (ans[i] == stuans[i]) count++;
        }

            cout << count;

    } else if (ans.length() != stuans.length()){
        cout << "Incomplete answer";
    }
}