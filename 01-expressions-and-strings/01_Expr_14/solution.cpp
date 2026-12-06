#include <bits/stdc++.h>
using namespace std;

int main() {
    int b; cin >> b;
    int y = (b-543)%100;
    int d = (y + floor(y/4) + 11);
    int day = d%7;
    cout << day << endl;
}