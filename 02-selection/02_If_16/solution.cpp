#include <bits/stdc++.h>
using namespace std;

int main() {
    int num; cin >> num;
    if (num > 0) {
        cout << "positive" << endl;
        if (num%2 == 0) {
            cout << "even" << endl;
        } else {
            cout << "odd" << endl;
        }
    } else if (num == 0) {
        cout << "zero" << endl;
        cout << "even" << endl;
    } else if (num < 0) {
        cout << "negative" << endl;
        if (num%2 == 0) {
            cout << "even" << endl;
        } else {
            cout << "odd" << endl;
        }
    }
}