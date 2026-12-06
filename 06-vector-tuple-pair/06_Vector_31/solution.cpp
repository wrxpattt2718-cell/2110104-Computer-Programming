#include <bits/stdc++.h>
using namespace std;
int main() {
    string bingo;
    int b = 5;
    while(b--) {
        cin >> bingo;
    }
    vector<vector<string>> myplate;
    string number;
    for (int i = 0; i < 5;i++) {
        vector<string> pak;
        for (int j = 0; j < 5;j++) {
            cin >> number;
            if (i == 2 && j == 2) {
                pak.push_back("N*");
            } else if (j == 0) {
                pak.push_back("B"+number);
            } else if (j == 1) {
                pak.push_back("I"+number);
            } else if (j == 2) {
                pak.push_back("N"+number);
            } else if (j == 3) {
                pak.push_back("G"+number);
            } else if (j == 4) {
                pak.push_back("O"+number);
            }
        }
        myplate.push_back(pak);
    }

    vector<string> code;
    vector<string> evergot;
    string answer;
    while (cin >> answer) {

        code.push_back(answer);
    }

    int count = 0;
    bool check = false;
    vector<tuple<double,string,string,string,string,string>> form;
    for (auto itr = code.begin(); itr != code.end(); itr++) {
        
        for (auto &s : myplate) {
            // s = vector<string>
            if (s[0].back() == '*' && s[1].back() == '*' && s[2].back() == '*' && s[3].back() == '*' && s[4].back() == '*') {
                check = true; //row
                form.push_back(make_tuple(1,s[0],s[1],s[2],s[3],s[4]));
            }
        }
        auto vector1 = *myplate.begin();
        auto vector2 = *(myplate.begin()+1);
        auto vector3 = *(myplate.begin()+2);
        auto vector4 = *(myplate.begin()+3);
        auto vector5 = *(myplate.begin()+4);
        if (vector1[0].back() == '*' && vector2[0].back() == '*' && vector3[0].back() == '*' && vector4[0].back() == '*' && vector5[0].back() == '*') {
            check = true; //col1
            form.push_back(make_tuple(2.1,vector1[0],vector2[0],vector3[0],vector4[0],vector5[0]));
        
        }
        if (vector1[1].back() == '*' && vector2[1].back() == '*' && vector3[1].back() == '*' && vector4[1].back() == '*' && vector5[1].back() == '*') {
            //col2
            check = true;
            form.push_back(make_tuple(2.2 , vector1[1] , vector2[1] , vector3[1] , vector4[1], vector5[1]));
        }

        if (vector1[2].back() == '*' && vector2[2].back() == '*' && vector3[2].back() == '*' && vector4[2].back() == '*' && vector5[2].back() == '*') {
            //col3
            check = true;
            form.push_back(make_tuple(2.3 , vector1[2] , vector2[2],vector3[2],vector4[2],vector5[2]));
        }
        if (vector1[3].back() == '*' && vector2[3].back() == '*' && vector3[3].back()=='*' && vector4[3].back()=='*' && vector5[3].back()=='*') {
            //col4
            check = true;
            form.push_back(make_tuple(2.4,vector1[3],vector2[3],vector3[3],vector4[3],vector5[3]));
        }
        if (vector1[4].back() == '*' && vector2[4].back()=='*' && vector3[4].back()=='*' && vector4[4].back()=='*' && vector5[4].back()=='*') {
            //col5
            check = true;
            form.push_back(make_tuple(2.5,vector1[4],vector2[4],vector3[4],vector4[4],vector5[4]));
        }
        if (vector1[0].back() == '*' && vector2[1].back() == '*' && vector3[2].back() == '*' &&  vector4[3].back() == '*' && vector5[4].back() == '*') {
            check = true; //ซ้ายบนลงมาขวาล่าง
            form.push_back(make_tuple(3,vector1[0],vector2[1],vector3[2],vector4[3],vector5[4]));
        }
        if (vector1[4].back() == '*' && vector2[3].back() == '*' && vector3[2].back() == '*' && vector4[1].back() == '*' && vector5[0].back() == '*') {
            check = true; //ซ้านล่างไปขวาบน
            form.push_back(make_tuple(4,vector5[0],vector4[1],vector3[2],vector2[3],vector1[4]));
        }

        if (check) {
            break;
        }
        for (auto &e : myplate) {
            
            //e = vector<string>
            if (find(e.begin() , e.end() , *itr) != e.end()) {
                auto change = find(e.begin() , e.end() , *itr);
                *change += '*';
            }

        }
        //evergot.push_back(*itr);
        count++;
    }

    sort(form.begin() , form.end());
    cout << count << endl;
    for (auto e : form) {
        get<1>(e).pop_back();
        get<2>(e).pop_back();

        get<4>(e).pop_back();
        get<5>(e).pop_back();
        if (get<3>(e) == "N*") {
            cout << get<1>(e) << ", " << get<2>(e) <<  ", " << get<4>(e) << ", " << get<5>(e) << endl;
        } else {
            get<3>(e).pop_back();
            cout << get<1>(e) << ", " << get<2>(e) << ", " << get<3>(e) << ", " << get<4>(e) << ", " << get<5>(e) << endl;
        }
        
    }
}