#include <bits/stdc++.h>
using namespace std;
int main() {
    int h; cin >> h;
    for (int i = 0; i < h;i++) {//row
        for (int j = 0; j < h+i;j++) { //col
            if (j == h+i-1 || i == h-1 || (j == h-i-1)) {
                cout << '*';
            } else {
                cout << '.';
            }
        }
        cout << endl;
    }
}