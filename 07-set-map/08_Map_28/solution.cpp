#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    map<string , vector<string>> WhoSing;
    string line;
    cin.ignore();
    while (n--) {
        getline(cin , line);
        string song , artist;
        song = line.substr(0 , line.find(','));
        artist = line.substr(line.find(',')+2);
        WhoSing[song].push_back(artist);
    }



    //-----------------------------------


    //เก็บคำค้นหา
    string search; getline(cin , search);
    vector<string> research;
    string push = "";
    for (int i = 0; i < search.length(); i++) {
        if (search[i] != ',') {
            push += search[i];
        } else if (search[i] == ',') {
            if (push[0] == ' ') {
                push.erase(push.begin());
            }
            research.push_back(push);
            push = "";
        }
        if (i == search.length()-1) {
            if (push[0] == ' ') {
                push.erase(push.begin());
            }
            research.push_back(push);
        }
    }
    //-----------------------------------
    //หาเพลง

    for (auto e : research) {
        if (WhoSing.find(e) != WhoSing.end()) {
            auto v = (*WhoSing.find(e)).second; //vector Whosing
            cout << e << " -> ";
            for (auto itr = v.begin(); itr != v.end(); itr++) {
                if (itr != --v.end()) {
                    cout << *itr << ", ";
                } else {
                    cout << *itr;
                }
            }
            cout << endl;
        } else {
            cout << e << " -> Not found" << endl; 
        }
    }
}