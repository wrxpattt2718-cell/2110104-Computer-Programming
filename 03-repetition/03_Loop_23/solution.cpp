#include <bits/stdc++.h>
using namespace std;
int main() {
    string t;
    int k;
    cin >> t;
    cin >> k;
    string ans = "";
    int i =0;
    while (i < t.length()) {
        char current = t[i];
        int count = 0;

        //ถ้าเจอตัวติดกันจะนับว่ามีกี่ตัว
        while (i < t.length() && t[i] == current) {
            count++;
            i++;
        }
        //
        

        //ถ้าซ้ำกันไม่ถึง k ให้เอาตัวอักษรทั้งกลุ่ม
        if (count < k) {
            for (int j = 0; j < count;j++) {
                ans += current;
            }
        }
    }

    cout << ans;
}