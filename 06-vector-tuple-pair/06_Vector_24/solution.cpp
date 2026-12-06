#include <bits/stdc++.h>
using namespace std;
int main() {
    string coder;
    double price;
    map<string , double> data;
    while (cin >> coder , coder != "END") {
        cin >> price;
        data[coder] = price;
    }

    vector<pair<double,string>> result;
    vector<string> code;
    string list;
    while (cin >> list) {
        if ((data.find(list) != data.end()) && (find(code.begin() , code.end() , list) == code.end())) {
            code.push_back(list);
            result.push_back(make_pair(data[list] , list));
        } else if ((data.find(list) != data.end())) { //เคยเพิ่มไปแล้ว
            double add = data[list];
            for (auto itr = result.begin(); itr != result.end();itr++) {
                auto second = (*itr).second; //รหัส
                if (list == second) {
                    auto &kv = (*itr).first;
                    kv += add;
                    break;
                }
            }
        }
    }
    if (code.size() == 0) {
        cout << "No Sales";
        return 0;
    }

    sort(result.begin() , result.end());
    reverse(result.begin() , result.end());

    if (result.size() < 3) {
        for (auto e : result) {
            cout << e.second << " " << e.first << endl;
        }
    } else {
        int count = 0;
        for (auto it = result.begin(); it != result.end();it++) {
            if (count != 3) {
                cout << (*it).second << " " << (*it).first << endl;
                count++;
            } else {
                return 0;
            }
        }
    }

}