#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    string cangetmajor; int amount;
    map<string,int> canget;
    int i = 0;
    while (i < n) {
        cin >> cangetmajor >> amount;
        canget[cangetmajor] = amount;
        i++;
    }

    int m; cin >> m;
    vector<tuple<double , string , vector<string>>> list;
    // get<0> point , get<1> sid , get<2> vector<string> choose
    string sid, choosemajor;
    double point;
    while (m--) {
        cin >> sid >> point;
        vector<string> pakchoose;
        int i = 0;
        while (i < 4) {
            cin >> choosemajor;
            pakchoose.push_back(choosemajor);
            i++;
        }
        list.push_back(make_tuple(point , sid , pakchoose));
    }
    sort(list.begin() , list.end());
    reverse(list.begin() , list.end());

    vector<pair<string,string>> result;
    for (auto itr = list.begin(); itr != list.end(); itr++) {
        // *itr = tuple
        auto choose = get<2>(*itr); //vector<string>
        for (auto it = choose.begin(); it != choose.end(); it++) {
            if (canget[*it] > 0) {
                result.push_back(make_pair(get<1>(*itr) , *it));
                canget[*it] -= 1;
                break;
            }
        }
    }
    sort(result.begin() , result.end());
    for (auto e : result) {
        cout << e.first << " " << e.second << endl;
    }

}