#include <iostream>
#include <map>
using namespace std;
int H(int n) { // Tower of Hanoi
    if (n == 0) {
        return 0;
    } else {
        return 2*H(n-1) + 1;
    }
}
int C(int n) { // Catalan Number
    if (n == 0) {
        return 1;
    } else  {
        unsigned long long int sum = 0;
        //หา C(n)
        for (int i = 0; i <= n-1 ;i++) {
            sum += C(i)*C(n-1-i);
        }
        return sum;
    }
}


int M(int n);

int F(int n) { // Female sequence
    if (n == 0) {
        return 1;
    } else {
        return n - M(F(n-1));
    }
}

int M(int n) { // Male sequence
    if (n == 0) {
        return 0;
    } else {
        return n - F(M(n-1));
    }
}




int main() {
    map<string, int(*)(int)> func = 
                                    {
                                    {"H",H}, {"C",C},
                                    {"F",F}, {"M",M}
                                    };


    string fn;
    int p;
    while (cin >> fn >> p) {
        if (func.find(fn) != func.end())
            cout << fn << '(' << p << ") = " << func[fn](p) << endl;
    }
    return 0;
}
