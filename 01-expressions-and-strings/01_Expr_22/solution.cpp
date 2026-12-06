#include <bits/stdc++.h>
using namespace std;
int main() {
    int xe,ye,re,rp,xm,ym;
    cin >> xe >> ye >> re >> rp >> xm >> ym;
    int c = re-rp;
    double C = sqrt(pow(xe-xm , 2) + pow(ye - ym , 2));
    int A = xm-xe;
    int B = ym-ye;
    double a = (c*A)/C;
    double b = (c*B)/C;
    double xp,yp;
    if (xe > xm && ye == ym) {
        
        xp = xe+a;
        yp = ye;
    } else if (xe == xm && ye > ym) {
         xp = xe;
         yp = ye + b;
    } else if (xe > xm && ye > ym) {
        xp = xe+a;
        yp = ye+b;
    } else if (xe < xm && ye == ym) {
        xp = xe+a;
        yp = ye;
    } else if (xe == xm && ye < ym) {
        xp = xe;
        yp = ye + b;
    } else if (xe < xm && ye < ym) {
        xp = xe + a;
        yp = xe + b;
    } else if(xe == xm && ye == ym) {
        xp = xe;
        yp = ye;
    } else if (xe < xm && ye > ym) {
        xp = xe +a;
        yp = ye +b;
    } else if (xe > xm && ye < ym) {
        xp = xe +a;
        yp = ye + b;
    }
    
    cout << round(xp) << ' ' << round(yp) << endl;

}