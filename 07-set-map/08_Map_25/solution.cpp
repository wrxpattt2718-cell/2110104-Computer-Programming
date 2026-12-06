#include <bits/stdc++.h>
using namespace std;

int main() {
   int n; cin >> n;
   string id , name;
   map<string , vector<string>> list;
   vector<string> order;
   while (n--) {
    cin >> id;
    order.push_back(id);
    vector<string> push;
    while (cin >> name , name != "*") {
        push.push_back(name);
    }
    list[id] = push;
   }

   string keyid; cin >> keyid;
   auto access = list[keyid]; // vector JJ HH I
   
    vector<string> seq;
    for (auto currentid : order) {
        auto kv = list[currentid]; //vector
        for (auto it = access.begin(); it != access.end(); it++) {
            if (currentid != keyid && find(kv.begin() , kv.end() , *it) != kv.end()) {
                seq.push_back(currentid);
                break;
            }
        }
    }

    if (seq.size() == 0) {
        cout << ">> Not Found";
        return 0;
    } else {
        for (auto s : seq) {
            cout << ">> " << s << endl;
        }
    }
} 