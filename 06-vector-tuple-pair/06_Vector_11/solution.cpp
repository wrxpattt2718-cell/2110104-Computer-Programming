#include <bits/stdc++.h>
using namespace std;

int main() {
    int first , third;
    string second;
    vector<int> one , two , three;
    
    int n1; cin >> n1;
    if (n1 != 0) {
        while (n1--) {
            cin >> first;
            one.push_back(first);
        }
    }
    
    cin.ignore();
    getline(cin , second);
    string push = "";
    for (int i = 0; i < second.length(); i++) {
        if (second[i] != ' ') {
            push += second[i];
        } else {
            two.push_back(stoi(push));
            push = "";
        }

        if (i == second.length()-1) {
            two.push_back(stoi(push));
        }
    }

    while (cin >> third , third != -1) {
        three.push_back(third);
    }

    /*//------------------test 
    cout << "one : ";
    for (auto e : one) {
        cout << e << " ";
    }
    cout << endl;
    cout << "two : ";
    for (auto e : two) {
        cout << e << " ";
    }
    cout << endl;
    cout << "three : ";
    for (auto e : three) {
        cout << e << " ";
    }
    cout << endl;
    //------------------------------*/
    if (one.size() == 0 && two.size() == 0 && three.size()==0) {
        cout << "[]";
        return 0;
    }

    
    vector<int> all;
    if (three.size() != 0) {
        for (auto it = --three.end(); ;it--) {
        all.push_back(*it);
        if (it == three.begin()) break;
        }
    }
    if (two.size() != 0) {
        for (auto it = --two.end(); ;it--) {
        all.push_back(*it);
        if (it == two.begin()) break;
    }
    }
    if (one.size() != 0) {
        for (auto it = --one.end(); ;it--) {
        all.push_back(*it);
        if (it == one.begin()) break;
    }
    }
    
    /*cout << "all : " << endl;
    for (auto e : all) {
        cout << e << endl;
    }
    cout << "--------------------" << endl;*/
    
    

    vector<int> result;
    auto it = --all.end();
    int count = 0;
    while (it >= all.begin()) {
        if (count % 2 == 0) {
            result.push_back(*it);
        } else {
            result.insert(result.begin(), *it);
        }
        count++;
        it--;
    }

    //cout << "result.size() = " << result.size() << endl;

    
    for (auto it = result.begin(); it != result.end(); it++) {
        if (it == result.begin()) {
            cout << "[" << *it << ", ";
        } else if (it == --result.end()) {
            cout << *it << "]";
        } else {
            cout << *it << ", ";
        }
    }
}