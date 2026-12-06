#include <bits/stdc++.h>
using namespace std;
unsigned long long int sol(int a , int k , int m) {
    unsigned long long int result;
    if (k == 0) {
        return 1;
    } else if (k%2 != 0) {
        result = int(a*pow(sol(a , floor(k/2) , m)    , 2))%m;
    } else if (k%2 == 0) {
        result =  int(pow(sol(a , floor(k/2) , m) , 2))%m;
    }

    return result;
}
int main() {
    int a , k , m;
    cin >> a >> k >> m;
    cout << sol(a,k,m);
}