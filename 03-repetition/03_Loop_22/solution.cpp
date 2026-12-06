#include <bits/stdc++.h>
using namespace std;
int main() {
    long long N; cin >> N;
    long long d = 2;
        while (N > 1) {
            if (d*d > N) {
                cout << N << ' ';
                break;
            } else if (N%d == 0) {
                N /= d;
                cout << d << '*';
            } else {
                 d += 1;
            }
        }

}