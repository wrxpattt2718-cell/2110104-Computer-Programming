#include <bits/stdc++.h>
using namespace std;

bool cmp( pair<int, vector<int>>& a,  pair<int, vector<int>>& b) {
    if (a.first != b.first) {
        return a.first > b.first; // ผลรวมมากไปน้อย
    }
    if (a.second.size() != b.second.size()) {
        return a.second.size() < b.second.size(); // จำนวนข้อมูลน้อยไปมาก
    }
    return a.second < b.second; // ค่าของข้อมูลน้อยไปมาก
}
int main() {
    string firstbest; cin >> firstbest;
    vector<pair<int ,vector<int>>> boxfirst;
    vector<pair<int ,vector<int>>> boxbest;
    int num;
    while (cin >> num) {
        if (firstbest == "first") {
            bool placed = false;
            for (int i = 0; i < boxfirst.size();i++) {
                if (boxfirst[i].first + num <= 100) {
                    boxfirst[i].second.push_back(num);
                    boxfirst[i].first += num;
                    placed = true;
                    break;
                }
            }
            if (!placed) {
                // สร้าง pair ใหม่โดยใส่ค่าผลรวมเริ่มต้น และ vector ที่มี num
                boxfirst.push_back({num,{num}});
            }
        } else if (firstbest == "best") {
            sort(boxbest.begin() , boxbest.end());
            reverse(boxbest.begin() , boxbest.end());
            bool placed = false;
            for (int i = 0; i < boxbest.size(); i++) {
                if (boxbest[i].first + num <= 100) {
                    boxbest[i].second.push_back(num);
                    boxbest[i].first += num;
                    placed = true;
                    break;
                }
            }
            if (!placed) {
                boxbest.push_back({num,{num}});
            }

        }
    }

    //sort first
    for (auto itr = boxfirst.begin(); itr != boxfirst.end(); itr ++) {
        sort((*itr).second.begin() , (*itr).second.end());
    }
    sort(boxfirst.begin() , boxfirst.end() , cmp);
    //

    //sort best
    for (auto itr = boxbest.begin(); itr != boxbest.end(); itr++) {
        sort((*itr).second.begin() , (*itr).second.end());
    }
    sort(boxbest.begin() , boxbest.end() , cmp);
    //

    if (firstbest == "first") {
        for (auto e : boxfirst) {
            for (auto s : e.second) {
                cout << s << " ";
            }
            cout << endl;
        }
    } else if (firstbest == "best") {
        for (auto e : boxbest) {
            for (auto s : e.second) {
                cout << s << " ";
            }
            cout << endl;
        }
    }
    
}