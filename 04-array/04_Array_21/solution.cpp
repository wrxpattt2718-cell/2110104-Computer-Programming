#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    int value[n];
    for (int i = 0; i < n; i++) {
        cin >> value[i];
        double sum = value[i];
        for (int j = i-1; j >= 0; j--) {
            sum = value[j] + 1.0/sum;
        }
        cout << setprecision(10) << sum << endl;
    }

}