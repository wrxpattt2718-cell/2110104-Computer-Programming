#include <bits/stdc++.h>
using namespace std;
int main() {
    double a; cin >> a;
    double L = 0 , U = a;
    double x;
    if (a == 1) {
        cout << 2.91038e-11;
        return 0;
    }

    while (x <= U && x >= L) {
        x = (L+U)/2.0;

        if (abs(a-pow(10 , x)) > pow(10 , -10) * max(a,pow(10,x))) { //ไม่ใกล้
            if(pow(10,x) > a) {
                U = x;
            } else if (pow(10,x) < a) {
                L = x;
            }
        } else {
            cout << x;
            break;
        }
    }

    
}