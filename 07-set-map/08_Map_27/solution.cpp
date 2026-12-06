#include <bits/stdc++.h>
using namespace std;
map<char,string> T2K = { {' ' , "0"},
        {'a' , "2"} , {'b',"22"} ,{'c' ,"222"} ,
        {'d',"3"} , {'e',"33"},{'f',"333"} ,
        {'g',"4"} , {'h',"44"},{'i',"444"},
        {'j',"5"},{'k',"55"},{'l',"555"},
        {'m',"6"},{'n',"66"},{'o',"666"},
        {'p',"7"},{'q',"77"},{'r',"777"} , {'s' ,"7777"},
        {'t',"8"},{'u',"88"},{'v',"888"},
        {'w',"9"},{'x',"99"},{'y',"999"},{'z',"9999"}
    };
map<string ,char> K2T = { {"0" , ' '},
        {"2" , 'a'} , {"22",'b'} ,{"222" ,'c'} ,
        {"3",'d'} , {"33",'e'},{"333",'f'} ,
        {"4",'g'} , {"44",'h'},{"444",'i'},
        {"5",'j'},{"55",'k'},{"555",'l'},
        {"6",'m'},{"66",'n'},{"666",'o'},
        {"7",'p'},{"77",'q'},{"777",'r'} , {"7777" ,'s'},
        {"8",'t'},{"88",'u'},{"888",'v'},
        {"9",'w'},{"99",'x'},{"999",'y'},{"9999",'z'}
    };
int main() {
    string type , input;
    vector<pair<string , string>> Y2K;
    while (cin >> type) {
        cin.ignore();
        getline(cin , input);
        for (int i = 0; i < input.length();i++) {
            if (input[i] >= 65 && input[i] <= 90) {
                input[i] = tolower(input[i]);
            }
        }
        Y2K.push_back(make_pair(type , input));
    }
    for (auto e : Y2K) {
        if (e.first == "T2K") {
            string text = e.second;
            cout << ">> ";
            for (int i = 0; i < text.length();i++) {
                cout << T2K[text[i]] << " ";
            }
            cout << endl;
        } else if (e.first == "K2T") {
            string text = e.second;
            string ans = "";
            vector<string> KT;
            for (int i = 0; i < text.length();i++) {
                if (text[i] != ' ') {
                    ans += text[i];
                } else {
                    KT.push_back(ans);
                    ans = "";
                }
                if (i == text.length()-1) {
                    KT.push_back(ans);
                }
            }
            cout << ">> ";
            for (auto e : KT) {
                cout << K2T[e];
            }
            cout << endl;
        }
    }
} 