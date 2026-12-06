#include <bits/stdc++.h>
using namespace std;

int main() {
    set<string> winner;
    set<string> loser;
    string win , lose;
    while (cin >> win >> lose) {
        winner.insert(win);
        loser.insert(lose);
    }
    bool check = false;
    for (auto itr = winner.begin(); itr != winner.end(); itr++) {
        if (loser.find(*itr) == loser.end()) {
            cout << (*itr) << ' ';
            check = true;
        }
    }

    if (check == false) {
        cout << "None";
    }

}