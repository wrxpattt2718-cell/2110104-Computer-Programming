#include <bits/stdc++.h>
using namespace std;

int main() {
   string song , artist , type , time;
   map<string , vector<string>> category;
    
    while (cin >> song >> artist >> type >> time) {
            category[type].push_back(time);
    }

    map<string , string> carry;
    set<double> sort;
    int counting = 0;
    //คำณวนเวลา
    for (auto e : category) {
        auto kv = e.second; //vector
        string ans = "";
        int min = 0 , sec = 0;
        for (auto itr = kv.begin(); itr != kv.end(); itr++) {
            min += stoi((*itr).substr(0 , (*itr).find(':')));
            sec += stoi((*itr).substr(  ((*itr).find(':'))+1  ));
        }
        while (sec >= 60) {
            sec -= 60;
            min++;
        }
        ans = to_string(min) + ":" + to_string(sec);
        sort.insert(min + sec/100.0);
        carry[ans] = e.first;
        counting++;
    }
    
    //---------------------------------------
    sort.insert(-1);
    vector<string> three;
    int count = 0;
    for (auto it = --(sort.end()); it != sort.begin(); it--) {
        if (counting < 3) {
            string ans = "";
            ans = to_string(int(*it)) + ":" + to_string(int(round(((*it) - int(*it)) * 100)));
            three.push_back(ans);
            --counting;
        } else if (counting >= 3 && count != 3) {
            string ans = "";
            ans = to_string(int(*it)) + ":" + to_string(int(round(((*it) - int(*it)) * 100)));
            three.push_back(ans);
            count++;
        } else if (counting == 0 || count == 3) {
            break;
        }
    }

    
    for (auto it = three.begin(); it != three.end(); it++) {
        cout << carry[(*it)] << " --> " << (*it) << endl;
    }

} 