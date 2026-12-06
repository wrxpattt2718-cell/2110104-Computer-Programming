#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    string card[n];
    for (int i = 0; i < n;i++) {
        cin >> card[i];
    }
    char c;
    while (cin >> c) {
        if (c == 'C') { //cut
            for (int i = n/2; i < n; i++) {
                string temp = card[i - (n/2)];
                card[i - (n/2)] = card[i];
                card[i] = temp;
            }
        } else if (c == 'S') {
            int half = n / 2;
            string temp[n];

            for (int i = 0; i < half; i++) {
                temp[2 * i] = card[i];           
                temp[2 * i + 1] = card[half + i]; 
            }
            for (int i = 0; i < n; i++) {
                card[i] = temp[i];
            }
        }
    }
    

    for (int i = 0; i < n; i++) {
        cout << card[i] << ' ';
    }
}