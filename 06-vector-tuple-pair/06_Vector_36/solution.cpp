#include <bits/stdc++.h>
using namespace std;
vector<string> grades = {
    "F" , "D" , "D+" , "C" , "C+" 
    , "B" , "B+" , "A" , "A"
    };
void updowngrade(string sid , vector<pair<string,string>> &data) {
    for (auto itr = data.begin(); itr != data.end(); itr++) {
        string first = (*itr).first; //รหัสนักเรียน
        if (sid[sid.length()-1] == '+') {
            if (sid.substr(0 , sid.length()-1) == first) {
                auto &second = (*itr).second;
                auto up = find(grades.begin() , grades.end(), second);
                second = *(++up);
            }
        } else if (sid[sid.length()-1] == '-') {
            if (sid.substr(0 , sid.length()-1) == first) {
                auto &second = (*itr).second;
                auto up = find(grades.begin() , grades.end(), second);
                second = second != "F" ? *(--up) : "F";
            }
        }
    }
}
vector<pair<string,string>> sorted(vector<pair<string,string>> &data , string grade) {
    vector<pair<string,string>> result;
    for (auto itr = data.begin();itr != data.end();itr++) {
        auto first = (*itr).first;
        auto second = (*itr).second; //grade
        if (second == grade) {
            result.push_back(make_pair(first , second));
        }
    }
    return result;
}
int main() {
    vector<pair<string,string>> data;
    string sid , grade;
    int n; cin >> n;
    while (n--) {
        cin >> sid >> grade;
        data.push_back(make_pair(sid , grade));
    }
    string updown;
    while (cin >> updown) {
        updowngrade(updown , data);
    }
    
    vector<vector<pair<string,string>>> result;
    result.push_back(sorted(data , "A"));
    result.push_back(sorted(data , "B+"));
    result.push_back(sorted(data , "B"));
    result.push_back(sorted(data , "C+"));
    result.push_back(sorted(data , "C"));
    result.push_back(sorted(data , "D+"));
    result.push_back(sorted(data , "D"));
    result.push_back(sorted(data , "F"));

    for (auto e : result) {
        //e = vector<pair>
        for (auto ans : e) {
            cout << ans.first << " " << ans.second << endl;
        }
    }
}
