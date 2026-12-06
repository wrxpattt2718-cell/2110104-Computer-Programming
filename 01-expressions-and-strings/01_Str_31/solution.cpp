#include <bits/stdc++.h>
using namespace std;
long gcd(long a, long b) {
    int gcd;
    for (int l = 0; l < min(a,b); l++) {
        if (a%l == 0 && b%l == 0) {
            gcd = l;
        }
    }
}


int main() {
    string f,b,i; cin >> f >> b >> i;
    int f1 = stoi(b+i) - stoi(b);
    string f2 = "0";
    for (int j = 0; j < i.length(); j++) {
        f2 = f2 + '9';
    }
    for (int k = 0; k < b.length();k++) {
        f2 = f2 + "0";
    }
    
    int frac = (f1/gcd(f1,stoi(f2)))  + stoi(f)*(stoi(f2)/gcd(f1,stoi(f2))); 
    
    cout << frac << " / " << (stoi(f2)/gcd(f1 , stoi(f2)));
    
}