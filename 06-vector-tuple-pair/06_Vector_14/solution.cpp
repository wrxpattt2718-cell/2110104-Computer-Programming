#include <bits/stdc++.h>
using namespace std;
int main() {
    set<int> result;
    int num;
    while (cin >> num) {
        result.insert(num);
    }

    if (result.size() <= 10) {
        cout << result.size() << endl;
        for (auto e : result) {
            cout << e << ' ';
        }
    } else {
        cout << result.size() << endl;
        int count = 0;
        for (auto itr = result.begin(); itr != result.end(); itr++) {
            if (count < 10) {
                cout << *itr << ' ';
                count++;
            } else if (count == 10) {
                break;
            }
        }
    }
}