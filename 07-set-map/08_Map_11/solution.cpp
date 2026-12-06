#include <bits/stdc++.h>
using namespace std;

int main() {
    int N; cin >> N;
    string surname,nickname;
    map<string,string> data;
    vector<string> sn;
    vector<string> nn;
    while (N--) {
        cin >> surname >> nickname;
        sn.push_back(surname);
        nn.push_back(nickname);
        data[surname] = nickname;
    }
    int m; cin >> m;
    string input;
    while (m--) {
        cin >> input;
        if (find(sn.begin() , sn.end() , input) != sn.end()) { 
            //พิมพ์ชื่อจริงมา ส่งชื่อเล่น
            cout << data[input] << endl;

        } else if (find(nn.begin() , nn.end() , input) != nn.end()) {
            //พิมพ์ชื่อเล่นมา ส่งชื่อจริง
            for (auto itr = data.begin(); itr != data.end(); itr++) {
                auto &kv = *(itr);
                if (input == kv.second) {
                    cout << kv.first << endl;
                }
            }
        } else {
            cout << "Not found" << endl;
        }
    }
}