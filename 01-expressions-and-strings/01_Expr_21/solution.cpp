#include <bits/stdc++.h>
using namespace std;

int main() {
    int h1,m1,s1,h2,m2,s2; 
    cin >> h1 >> m1 >> s1;
    cin >> h2 >> m2 >> s2;
    int t1 = h1*60*60 + m1*60 + s1; //start
    int t2 = h2*60*60 + m2*60 + s2; //end
    int dh,dm,ds;
    dh = ((t2+86400-t1)/3600)%24;
    ds = (t2+86400-t1)%3600;
    dm = ds/60;
    ds -= dm*60;
    
    cout << dh << ':' << dm << ':' << ds;
}