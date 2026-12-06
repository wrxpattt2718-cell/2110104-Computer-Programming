#include <bits/stdc++.h>
using namespace std;

int main() {
    string id1;
    double gpax1;
    char cp1,c11,c12;
    cin >> id1 >> gpax1 >> cp1 >> c11 >> c12;
    string id2;
    double gpax2;
    char cp2,c21,c22; // แคล คน วิชา
    cin >> id2 >> gpax2 >> cp2 >> c21 >> c22;
    

    if ((cp1 == 'A' && cp2 == 'A') && (c11 >= 'A' && c11 <= 'C') && (c21 >= 'A' && c21 <= 'C') && (c12 >= 'A' && c12 <= 'C') && (c22 >= 'A' && c22 <= 'C')) { //ผ่านข้อหนึ่งทั้งคู่
        
        int choose; // t1 f2
        
        if (gpax1 > gpax2) {
            choose = 1;
        } else if (gpax2 > gpax1) {
            choose = 0;
        } else if (gpax1 == gpax2) {
            if (c11 < c21) {
                choose = 1;
            } else if (c21 < c11) {
                choose = 0;
            } else if (c11 == c21) {
                if (c12 < c22) {
                    choose = 1;
                } else if (c22 < c12) {
                    choose = 0;
                } else if (c12 == c22) {
                    choose = 2;;
                }
            }
        }
        
        if (choose == 1) {
        cout << id1;
    } else if (choose == 0) {
        cout << id2;
    } else if (choose == 2) {
        cout << "Both";
    }
    
    
    } else if (cp2 != 'A' || (c21 > 'C') || (c22 > 'C')) { //ผ่านข้อหนึ่งแค่คนแรก
        if (cp1 == 'A' && c11 <= 'C' && c12 <= 'C') {
            cout << id1;
        } else {
            cout << "None";
        }
    } else if (cp1 != 'A' || (c11 > 'C') || (c12 > 'C')) { //ผ่านข้อหนึ่งแค่คนสอง
        if (cp2 == 'A' && c21 <= 'C' && c22 <= 'C') {
            cout << id2;
        } else {
            cout << "None";
        }
    } else {
        cout << "None";
    }

    
    
}