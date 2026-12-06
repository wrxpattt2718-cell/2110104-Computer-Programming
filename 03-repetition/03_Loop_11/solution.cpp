#include <bits/stdc++.h>
using namespace std;
int main() {

    double a;
    double sum = 1;
    int n = 0;
    for (int i = 0; ; i++) {
        cin >> a;
        if (i == 0 && a == -1) {
            break;
        }
        sum = sum + a;
        n++;
        if (a == -1) break;
    }

    if ( n == 0) {
        cout << "No Data";
    } else {
        cout << round((sum/(n-1))*100.0)/100.0;
    }
}