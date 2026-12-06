#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> pole;
    int n; cin >> n;
    for (int i = 0; i < n;i++) {
        int h; cin >> h;
        pole.push_back(h);
    }

    int lo = 0 , hi = pole.size()-1;
    int lopeak = 0 , hipeak = 0;
    int rain = 0;
    while (lo < hi) {
        if (pole[lo] < pole[hi]) {
            lopeak = max(lopeak , pole[lo]);
            rain += (lopeak - pole[lo]);
            lo++;
        } else {
            hipeak = max(hipeak , pole[hi]);
            rain += (hipeak - pole[hi]);
            hi--;
        }
    }
    cout << rain;
}