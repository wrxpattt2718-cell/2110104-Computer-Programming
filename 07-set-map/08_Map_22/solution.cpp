#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    map<string , double> currency;
    string country;
    double money;
    while (n--) {
        cin >> country >> money;
        currency[country] = money;
    }


    int m; cin >> m;
    vector<pair<double , string>> password; // {200 , cny} {200 , cny} {200 , thb} {200 , thb}
    pair<double , string> first; // {200 , cny}
    string code;
    bool check = false;
    while (cin >> code) {
        
        if (check == false) {
            password.push_back(make_pair(m , code));
            check = true;
        } else {
            password.push_back(make_pair(0 , code));
        }

    }

    double change , prev , now;
    int output;
    for (auto it = password.begin(); it != password.end(); it++) {
        if (it == password.begin() && (*it).second == "THB") {// ตัวแรกเป็นตัวไทย ตัวอื่นต้องหาร
            cout << (*it).first << " " << (*it).second << " -> ";
            prev = 1.0;
            change = (*it).first;
        } else if (it == password.begin() && (*it).second != "THB") {
            auto found = currency.find((*it).second); //คืน iterator ที่ชี้ currency map
            prev = (*found).second;
            change = (*it).first;
            cout << (*it).first << " " << (*it).second << " -> ";
        } else if (it != --(password.end())) {
            auto found = currency.find((*it).second);
            now = (*found).second;
            if ((*it).second == "THB") {
                output = change*prev;
                prev = 1;
            } else {
                output = change*(prev)/now;
                prev = now;
            }
            change = output;
            cout << output << " " << (*it).second << " -> ";
        } else if (it == --(password.end())) {
            auto found = currency.find((*it).second);
            now = (*found).second;
            if ((*it).second == "THB") {
                output = change*prev;
                prev = 1;
            } else {
                output = change*(prev)/now;
                prev = now;
            }
            change = output;
            cout << output << " " << (*it).second;
        }
    }


}