#include <bits/stdc++.h>
using namespace std;

int main() {
    string fromstation , tostation;
    map<string , set<string>> station;
    while (cin >> fromstation >> tostation) {
        station[fromstation].insert(tostation);
        station[tostation].insert(fromstation);
    }
    
    string at = fromstation;
    set<string> result;
    result.insert(at);
    if (station.find(at) != station.end()) {
        auto found = station.find(at); //iterator
        for (auto c : (*found).second) { //ตัวมันเอง
            result.insert(c);
        }

        for (auto itr = station.begin(); itr != station.end(); itr++) {
            if ((*itr).first != at) {
                auto kv = (*itr).second; //set
                if (kv.find(at) != kv.end()) {
                    for (auto s : kv) {
                        result.insert(s);
                    }
                }
            }
        }
    }

    for (auto itr = result.begin(); itr != result.end(); itr++) {
        cout << (*itr) << endl;
    }


} 