#include <bits/stdc++.h>
using namespace std;
int main() {
    string plate;
    int m;
    cin >> plate >> m;
    char n1 = plate[0]; //เลขหน้าสุด
    char a1 = plate[1]; //ตัวอักษรตัวแรก
    char a2 = plate[2]; //ตัวอักษรตัวที่สอง
    char n2 = plate[4]; //ร้อย
    char n3 = plate[5]; //สิบ
    char n4 = plate[6]; //หน่วย
    for (int i = 0;i < m;i++) {
        n4++;
        if (n4 > '9') {
            n4 = '0';
            n3++;
            if (n3 > '9') {
                n3 = '0';
                n2++;
                if (n2 > '9') {
                    n2 = '0';
                    a2++;
                    if (a2 > 'Z') {
                        a2 = 'A';
                        a1++;
                        if (a1 > 'Z') {
                            a1 = 'A';
                            n1++;
                        }
                    }
                }
            }
        }
    }

    cout << n1 << a1 << a2 << "-" << n2 << n3 << n4;
    return 0;
}