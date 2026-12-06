#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    double y[n];
    double max;
    int count = 0;
    for (int i = 0; i < n;i++) {
        cin >> y[i];
    }

    for (int j = 0; j < n; j++) {
        if (j != 0 && j != n-1) {
            if (y[j] > y[j-1] && y[j] > y[j+1]) {
                count++;
            }
        }
    }

    cout << count;


}