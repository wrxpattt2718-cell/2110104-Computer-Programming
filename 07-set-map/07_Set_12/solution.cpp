#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    set<int> val;
    bool check = false;
    while (cin >> n) {
        if (val.find(n) != val.end()) {
            check = true;
            break;
        }
        val.insert(n);
    }
    if (check) {
        cout << val.size()+1;
    } else {
        cout << -1;
    }
}