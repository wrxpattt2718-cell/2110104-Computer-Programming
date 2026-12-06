#include <bits/stdc++.h>
using namespace std;
int main() {
    unsigned long long id; cin >> id;
    int n[12];
    unsigned long long pv = 100000000000;
    for (int i = 0; i < 12 ;i++) {
        n[i] = id/pv;
        id = id%pv;
        pv = pv/10;
    }
    
    int n12 = 13*n[0] + 12*n[1] + 11*n[2] + 10*n[3] + 9*n[4] + 8*n[5] + 7*n[6] + 6*n[7] + 5*n[8] + 4*n[9] + 3*n[10] + 2*n[11];
        n12 = (11-(n12%11))%10;
        
    for (int j = 0; j < 13; j++) {
        if (j == 12) {
            cout << '-' << n12;
        } else {
            if (j == 0) {
                cout << n[0] << '-';
            } else if (j==4) {
                cout << n[4] << '-';
            } else if (j==9) {
                cout << n[9] << '-';
            } else {
                cout << n[j];
            }
        }
    }
}