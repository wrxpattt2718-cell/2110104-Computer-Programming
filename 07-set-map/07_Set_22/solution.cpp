#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<set<int>> S;
    string n;
    while (getline(cin , n)) {
        set<int> pushset;
        for (int i = 0; i < n.length();i++) {
            if (n[i] != ' ' && n[i+1] == ' ' && i != n.length()-1) {
                pushset.insert(n[i] - '0');
            } else if (n[i] != ' ') {
                int next_space = n.find(' ', i);

                if (next_space == -1) { //ถึงตัวสุดท้าย
                    next_space = n.length();
                }

                string getall = n.substr(i, next_space - i);
                pushset.insert(stoi(getall));
                i = next_space - 1; 
        }
        }
        S.push_back(pushset);
    }

    //union
    set<int> U;
    auto first = (*S.begin()); // set อันแรก
    for (auto push : first) {
        U.insert(push);
    }
    for (auto itr = ++S.begin(); itr != S.end();itr++) {
        for (auto pointer : (*itr)) {
            //ชี้เข้าไปในเซต
            U.insert(pointer);
            
        }
    }
    cout << "U: ";
    for (auto e : U) {
        cout << e << ' ';
    }
    cout << endl;
    //-------------------------------------------------
    //intersection
    set<int> I;
    auto firstset = *S.begin(); // set ตัวแรก
    for (auto it = firstset.begin(); it != firstset.end();it++) {
        bool check = false; //ซ้ำกันหมดทุกเซตมั้ย
        for (auto itr = ++S.begin(); itr != S.end(); itr++) {
            if ((*itr).find(*it) != (*itr).end()) {
                check = true;
            } else {
                check = false;
                break;
            }
        }
        if (check == true) {
            I.insert((*it));
        }
    }
    cout << "I: ";
    if (I.size() != 0) {
        for (auto i : I) {
            cout << i << " ";
        }
    } else {
        cout << "empty set";
    }
    cout << endl;
    //-------------------------------------------
    //Differ
    set<int> D;
    auto firstsetdiff = *S.begin(); // set ตัวแรก

    for (auto it = firstset.begin(); it != firstset.end();it++) {
        for (auto itr = ++S.begin(); itr != S.end(); itr++) {
            if ((*itr).find(*it) != (*itr).end()) {
                firstsetdiff.erase(*it);
            }
        }
    }

    cout << "D: ";
    if (firstsetdiff.size() != 0) {
        for (auto f : firstsetdiff) {
            cout << f << " ";
        }
    } else {
        cout << "empty set";
    }
}