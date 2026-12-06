#include <bits/stdc++.h>
using namespace std;
int main() {
    string t; getline(cin , t);
    int count = 0;
    string ans = "";
    int i = 0;
    while (i < t.length()) {
        char current = t[i];
        
        while (i < t.length() && t[i] == current) {
            count++;
            i++;
        } 
        
        


        cout << current << ' ' << count << ' ';

        current = ' ';
        count = 0;
        
    }
}