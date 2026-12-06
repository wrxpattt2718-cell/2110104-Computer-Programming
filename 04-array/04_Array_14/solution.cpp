#include <bits/stdc++.h>
using namespace std;
int main() {
    int r,c; cin >> r >> c;
    double value[r][c];
    for (int i = 0; i < r;i++) {
        for (int j = 0; j < c; j++) {
            cin >> value[i][j];
        }
    }
    
    double newvalue[r][c];
    for (int i = 1; i <= r-2 ;i++) {
        for (int j = 1; j <= c-2 ; j++) {
            newvalue[i][j] = value[i][j] + value[i][j+1] + value[i][j-1] + value[i-1][j-1] + value[i-1][j] + value[i-1][j+1] + value[i+1][j-1] + value[i+1][j] + value[i+1][j+1];
        }
    }
    for (int i = 1; i <= r-2;i++) {
        for (int j = 1; j <= c-2; j++) {
            cout << round(newvalue[i][j]/9 *100)/100 << ' ';
        }
        cout << endl;
    }
}