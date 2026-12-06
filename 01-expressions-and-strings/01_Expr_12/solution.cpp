#include <bits/stdc++.h>
using namespace std;

int main() {
    long double W,H,M,Ha,B; cin >> W >> H;
    M = sqrt(W*H)/60.0;
    Ha = 0.024265*pow(W , 0.5378)*pow(H , 0.3964);
    B = 0.0333*pow(W , 0.6157-0.0188*log10(W))*pow(H , 0.3);
    
    cout << fixed << setprecision(15) << M << endl;
    cout << fixed << setprecision(15) << Ha << endl;
    cout << fixed << setprecision(15) << B << endl;
}