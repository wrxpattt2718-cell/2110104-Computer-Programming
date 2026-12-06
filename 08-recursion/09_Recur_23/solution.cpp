#include <bits/stdc++.h>
using namespace std;

int F(int n) { // Fibonacci number

    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    }

    
    if (n%2 == 0) {
        return (2*F((n/2) - 1) + F(n/2))*F(n/2);
    }

    if (n%2 != 0) {
        return pow(F((n+1)/2) , 2) + pow(F((n+1)/2 -1) , 2);
    }
    

}
int M(int n) { // Motzkin number
    if (n == 0) {
        return 1;
    } else if (n == 1) {
        return 1;
    } else if (n >= 2) {
        unsigned long long int sum = 0;
        sum += M(n-1);
        for (int i = 0; i <= n-2; i++) {
            sum += M(i)*M(n-2-i);
        }
        return sum;
    }
}
int S(int n) { // Schröder–Hipparchus Number
    if (n == 1 || n == 2) {
        return 1;
    }

    if (n >= 3) {
        return (1.0/n)*((6*n-9)*S(n-1) - (n-3)*S(n-2));
    }
}
int D(int n) { // Derangement
    if (n == 0) {
        return 1;
    }

    if (n >= 1) {
        return n*D(n-1) + pow(-1 , n);
    }
}
int main() {
    map<string, int(*)(int)> func = {{"F",F}, {"M",M}, {"S",S}, {"D",D}};
    string fn;
    int p;
    while (cin >> fn >> p) {
        if (func.find(fn) != func.end())
            cout << fn << '(' << p << ") = " << func[fn](p) << endl;
    }
    return 0;
}
 //not yet