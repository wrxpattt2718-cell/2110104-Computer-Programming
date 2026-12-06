#include <bits/stdc++.h>
using namespace std;
vector<string> G = {"F" , "D" , "D+" , "C" , "C+" , "B" , "B+" , "A" , "A"};

void upgrade(string e , vector<pair<string,string>> &v) {
    for (auto itr = v.begin(); itr != v.end(); itr++) {
        if ((*itr).first == e) {
            (*itr).second = *(++(find(G.begin() , G.end() , (*itr).second)));
        }
    }
}
int main() {
    vector<pair<string , string>> grades;
    string sid , point;
    while (cin >> sid , sid != "q") {
        cin >> point;
        grades.push_back(make_pair(sid , point));
    }
    string up;
    while (cin >> up) {
        upgrade(up , grades);
    }

    for (auto &e : grades) {
        cout << e.first << ' ' << e.second << endl;
    }
}