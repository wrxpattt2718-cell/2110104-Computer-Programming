#include <bits/stdc++.h>
using namespace std;

int main() {
    long double sub; cin >> sub;
    if (sub < 999) {
        cout << sub;
    } else if (sub >= 1000 && sub <= 9999){
        sub = sub/pow(10 , 3);
        cout << round(sub*10)/10.0 << 'K';
    } else if (sub >= 10000 && sub <= 99999) {
        sub = sub/pow(10 , 3);
        cout << round(sub) << 'K';
    } else if (sub >= 100000 && sub <= 999999) {
        sub = sub/pow(10 , 3);
        cout << round(sub) << 'K';
    } else if (sub >= 1000000 && sub <= 9999999) {
        sub = sub/pow(10 , 6);
        cout << round(sub*10.0)/10.0 << 'M';
    } else if (sub >= 10000000 && sub <= 99999999) {
        sub = sub/pow(10 , 6);
        cout << round(sub) << 'M';
    } else if (sub >= 100000000 && sub <= 999999999) {
        sub = sub/pow(10 , 6);
        cout << round(sub) << 'M';
    } else if (sub >= 1000000000 && sub <= 9999999999){
        sub = sub/pow(10 , 9);
        cout << round(sub*10.0)/10.0 << 'B';
    } else {
        sub = sub/pow(10,9);
        cout << round(sub) << 'B';
    }
}