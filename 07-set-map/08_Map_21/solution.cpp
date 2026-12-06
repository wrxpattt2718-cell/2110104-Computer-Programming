#include <bits/stdc++.h>
using namespace std;

int main() {
    string name , type;
    map<string , vector<string>> kind;
    vector<string> ty;
    while (cin >> name) {
        cin >> type;
        if (find(ty.begin() , ty.end() , type) == ty.end()) {
            ty.push_back(type);
        }
        kind[type].push_back(name);
    }

    vector<pair<string, vector<string>>> result;
    //เรียงตาม input
    for (auto itr = ty.begin(); itr != ty.end(); itr++) {
        if (kind.find((*itr)) != kind.end()) {
            auto e = kind.find(*itr); // คืนเป็น iterator
            result.push_back(*e);
        }
    }


    for (auto &v : result) {
        auto s = v.second; // vector
        cout << v.first << ": ";
        for (auto it = s.begin(); it != s.end(); it++) {
            cout << *(it) << " ";
        }
        cout << endl;
    }
}