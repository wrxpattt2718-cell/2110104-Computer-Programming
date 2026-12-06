#include <bits/stdc++.h>
using namespace std;
int main(){
    double s;
    double Min,Max;
    int i = 0;
    double sum = 0;
    while (i < 4) { //Max
        cin >> s;
        if(i==0) {
            Max = s;
            Min = s;
        } else {
            if (s > Max) {
                Max = s;
                }
            if (s < Min) {
                Min = s;
            }
            }
        
        sum = sum + s;    

        i++;
        }

    cout << round(((sum-Max-Min)/2)*100.0)/100.0;
}