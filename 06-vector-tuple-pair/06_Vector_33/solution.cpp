#include <bits/stdc++.h>
using namespace std;

int main() {
    map<string,long long> list;
    string name;
    long long point , sumpoint = 0;
    while (cin >> name , name != "END") {
        cin >> point;
        list[name] = point;
        sumpoint += point;
    }

    long double pointperperson = sumpoint/100.0; //6538.5


    map<string , int> get;
    map<double , string> remainder;
    int miss , sumget = 0;
    for (auto itr = list.begin(); itr != list.end(); itr++) {
        auto first = (*itr).first; //name
        auto second = (*itr).second; //point
        if (floor(second/pointperperson) != 0) {
            get[first] = floor(second/pointperperson);
            sumget += floor(second/pointperperson);
        }
        remainder[((second/pointperperson) - floor(second/pointperperson))] = first;
    }

    if (sumget < 100) {
        miss = 100 -sumget; //ขาดอีกเท่าไหร่
        for (auto itr = --remainder.end(); itr != remainder.begin(); itr--) {
            if (miss != 0) {
                auto party = (*itr).second; //ชื่อพรรค
                get[party]++;
                miss--;
            } else {
                break;
            }
        }
    }


    //เรียง
    multiset<int> sorted;
    for (auto e : get) {
        sorted.insert(e.second);
    }
    vector<pair<string , int>> partylist;
    for (auto it = --sorted.end(); ; --it) {
        for (auto iter = get.begin(); iter != get.end(); ) {
            if (*it == (*iter).second) {
                partylist.push_back(make_pair((*iter).first , *it));
                get.erase((*iter).first);
                break;
            } else {
                iter++;
            }
        }
        if (it == sorted.begin()) { 
            break; // ทำตัวแรกสุดเสร็จแล้ว ค่อยออกจากลูป
        }
    }

    // ใช้ std::sort เพื่อเรียงลำดับ partylist ทั้งหมดในรอบเดียว
    sort(partylist.begin(), partylist.end(), [&](const auto& a, const auto& b) {
        // 1. ถ้าสมาชิกตรงกลางไม่เท่ากัน ให้เรียงตามสมาชิกตรงกลาง (จากมากไปน้อย)
        if (a.second != b.second) {
            return a.second > b.second; 
        }
        // 2. ถ้าสมาชิกตรงกลางเท่ากัน ให้เรียงตามจำนวนสุดท้ายอ้างอิงจาก map `list` (จากมากไปน้อย)
        return list[a.first] > list[b.first]; 
    });

    
    
    for (auto& e : partylist) {
        cout << e.first << " " << e.second << " " << list[e.first] << "\n";
    }

}