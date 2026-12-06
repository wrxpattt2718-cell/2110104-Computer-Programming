#include <bits/stdc++.h>
using namespace std;

int main() {
    string num; cin >> num;
    if (num.length() == 10) {
        if (num.substr(0,2) == "06" || num.substr(0,2) == "08" || num.substr(0,2) == "09") {
            cout << "Mobile number";
        } else {
            cout << "Not a mobile number";
        }
    } else {
        cout << "Not a mobile number";
    }
}