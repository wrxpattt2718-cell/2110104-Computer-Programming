#include <bits/stdc++.h>
using namespace std;

int main() {
    int N; cin >> N;
    int k = N;
    string firstname , surname , number;
    map<string,string> book;
    vector<string> ne; //name
    vector<string> nr; // number

    while(N--) {
        cin >> firstname >> surname >> number;
        ne.push_back(firstname + " " + surname);
        nr.push_back(number);
    }
    //book[name] = number; // book[ชื่อ] = เบอร์โทร
    
    
    
    
    for (int i = 0; i < k; i++) {
        book[ne[i]] = nr[i];
    }
    

    //-------------------------------------
    
    int m; cin >> m;
    cin.ignore();
    string data;
    while (m--) {
        getline(cin , data);
        if (find(ne.begin() , ne.end() , data) != ne.end()) {
            //พิมพ์ชื่อ ส่งเบอร์
            for (auto itr = book.begin(); itr != book.end(); itr++) {
                auto &kv = *(itr);
                if (data == kv.first) {
                    cout << kv.first << " --> " << kv.second << endl;
                    break;
                }
            }
        } else if (find(nr.begin() , nr.end() , data) != nr.end()) {
            //พิมพ์เบอร์ ส่งชื่อ
            for (auto itr = book.begin(); itr != book.end(); itr++) {
                auto &kv = *(itr);
                if (data == kv.second) {
                    cout << kv.second << " --> " << kv.first << endl;
                    break;
                }
            }
        } else {
            cout << data << " --> Not found" << endl;
        }
    }
}