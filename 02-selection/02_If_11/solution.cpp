#include <bits/stdc++.h>
using namespace std;
int main(){
    string s; cin >> s; 
    string f[27] = {"01" , "02"}; //27 faculty
    
    for (int i = 2; i <= 26; i++) {
        if (i == 26) {
            f[i] = "58";
        } else if (i == 25) {
            f[i] = "55";
        } else if (i == 24) {
            f[i] = "53";
        } else if (i == 23) {
            f[i] = "51";
        } else {
            f[i] = to_string(i + 18);
        }
    }
    
    bool out = false;
    for (int j = 0; j <= 26; j++) {
        if (s == f[j]) {
            out = true;
            break;
        }
    }
    
    if(out == true) {
        cout << "OK" << endl;
    } else {
        cout << "Error" << endl;
    }
}