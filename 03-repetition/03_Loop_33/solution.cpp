#include <bits/stdc++.h>
using namespace std;
int main() {
    /*ให้มองเป็นคู่ x1,y1
                x2,y2
                x3,y3*/
    int x,y,min,max,x2,y2,max2,min2;
    int count = 1;
    bool first = true; //เช็คว่าใช้คู่แรกมั้ย
    while (true) {
        cin >> x;
        if (x == -998) break;
        if (x == -999) break;
        cin >> y;
        if (count%2 == 1) {
            if (first) {
                min = x;
                max = y;
                min2 = y;
                max2 = x;
                first = false;
            } else {
            //zigzag
            if (x < min) {
                min = x;
            }
            if (y > max) {
                max = y;
            }
            }
            //zagzig
            if (x > max2) {
                max2 = x;
            }
            if (y < min2) {
                min2 = y;
            }

        } else {
            if (x > max) {
                max = x;
            }
            if (y < min) {
                min = y;
            }
            if (x < min2) {
                min2 = x;
            }
            if (y > max2) {
                max2 = y;
            }
        }
        count++;
    }

    if (x == -998) {
        cout << min << ' ' << max;
    } else if (x == -999) {
        cout << min2 << ' ' << max2;
    }
    
}