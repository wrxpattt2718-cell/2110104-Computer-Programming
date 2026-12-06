#include <bits/stdc++.h>
using namespace std;
int main () {
    int n; cin >> n;
    vector<int> value;
    value.push_back(n);
    while(true) {
        if (n%2 == 0) {
            n = n/2;
            value.push_back(n);
        } else {
            n = 3*n + 1;
            value.push_back(n);
        }

        if (n == 1) {
            value.push_back(n);
            break;
        }
    }

    if (value.size() > 15) {
        value.erase(value.begin() , value.begin()+value.size()-16);
        for (auto e : value) {
        if (e != 1) {
            cout << e << "->";
        } else {
            cout << e;
            break;
        }
        }
    } else {
        for (auto e : value) {
        if (e != 1) {
            cout << e << "->";
        } else {
            cout << e;
            break;
        }
    }
    }
}