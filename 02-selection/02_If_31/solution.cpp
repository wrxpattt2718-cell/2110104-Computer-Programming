#include <bits/stdc++.h>
using namespace std;
int main() {
    int d,m,y,d2,m2,y2; cin >> d >> m >> y >> d2 >> m2 >> y2;
    int day;

    int yad = y-543;

    //สีแดง
    if((yad%100 == 0 && yad%400 == 0) || (yad%4 == 0 && yad%100 != 0)) { //366
        if (m == 1) {
            day = d;
        } else if (m == 2) {
            day = 31 + d;
        } else if (m == 3) {
            day = 31 + 29 + d;
        } else if (m == 4) {
            day = 31*2 + 29 + d;
        } else if (m == 5) {
            day = 31*2 + 29 + 30 + d;
        } else if (m == 6) {
            day = 31*3 + 29 + 30 + d;
        } else if (m == 7) {
            day = 31*3 + 29 + 30*2 + d;
        } else if (m == 8) {
            day = 31*4 + 29 + 30*2 + d;
        } else if (m == 9) {
            day = 31*5 + 29 + 30*2 + d;
        } else if (m == 10) {
            day = 31*5 + 30*3 + 29 + d;
        } else if (m == 11) {
            day = 31*6 + 29 + 30*3 + d;
        } else if (m == 12) {
            day = 31*6 + 29 + 4*30 + d;
        } 

        day = 366 - day + 1;
        
    } else { //365
        if (m == 1) {
            day = d;
        } else if (m == 2) {
            day = 31 + d;
        } else if (m == 3) {
            day = 31 + 28 + d;
        } else if (m == 4) {
            day = 31*2 + 28 + d;
        } else if (m == 5) {
            day = 31*2 + 28 + 30 + d;
        } else if (m == 6) {
            day = 31*3 + 28 + 30 + d;
        } else if (m == 7) {
            day = 31*3 + 28 + 30*2 + d;
        } else if (m == 8) {
            day = 31*4 + 28 + 30*2 + d;
        } else if (m == 9) {
            day = 31*5 + 28 + 30*2 + d;
        } else if (m == 10) {
            day = 31*5 + 30*3 + 28 + d;
        } else if (m == 11) {
            day = 31*6 + 28 + 30*3 + d;
        } else if (m == 12) {
            day = 31*6 + 28 + 4*30 + d;
        }

        day = 365 - day + 1;
    }

    //
    
    //สีดำ
    int black;
    if (m2 < m && y2 - y == 1) {
        black = 0;
    } else if (m2 < m || m2 > m || (m == m2 && y2-y > 1)) {
        black = ((y2-1) - (y+1) + 1)*365;
    } else if (m == m2 && y2 - y == 1) {
        black = 0;
    }
    
    //

    //สีฟ้า
    int blue;
    int yad2 = y2 - 543;
    if((yad2%100 == 0 && yad2%400 == 0) || (yad2%4 == 0 && yad2%100 != 0)) { //366
         if (m2 == 1) {
            blue = d2;
        } else if (m2 == 2) {
            blue = 31 + d2;
        } else if (m2 == 3) {
            blue = 31 + 29 + d2;
        } else if (m2 == 4) {
            blue = 31*2 + 29 + d2;
        } else if (m2 == 5) {
            blue = 31*2 + 29 + 30 + d2;
        } else if (m2 == 6) {
            blue = 31*3 + 29 + 30 + d2;
        } else if (m2 == 7) {
            blue = 31*3 + 29 + 30*2 + d2;
        } else if (m2 == 8) {
            blue = 31*4 + 29 + 30*2 + d2;
        } else if (m2 == 9) {
            blue = 31*5 + 29 + 30*2 + d2;
        } else if (m2 == 10) {
            blue = 31*5 + 30*3 + 29 + d2;
        } else if (m2 == 11) {
            blue = 31*6 + 29 + 30*3 + d2;
        } else if (m2 == 12) {
            blue = 31*6 + 29 + 4*30 + d2;
        } 

        blue = blue - 1;
        
    } else { //365
        if (m2 == 1) {
            blue = d2;
        } else if (m2 == 2) {
            blue = 31 + d2;
        } else if (m2 == 3) {
            blue = 31 + 28 + d2;
        } else if (m2 == 4) {
            blue = 31*2 + 28 + d2;
        } else if (m2 == 5) {
            blue = 31*2 + 28 + 30 + d2;
        } else if (m2 == 6) {
            blue = 31*3 + 28 + 30 + d2;
        } else if (m2 == 7) {
            blue = 31*3 + 28 + 30*2 + d2;
        } else if (m2 == 8) {
            blue = 31*4 + 28 + 30*2 + d2;
        } else if (m2 == 9) {
            blue = 31*5 + 28 + 30*2 + d2;
        } else if (m2 == 10) {
            blue = 31*5 + 30*3 + 28 + d2;
        } else if (m2 == 11) {
            blue = 31*6 + 28 + 30*3 + d2;
        } else if (m2 == 12) {
            blue = 31*6 + 28 + 4*30 + d2;
        }

        blue = blue - 1;
    }

    //


    int t;
    t = day + black + blue;
    
    double phy = sin(2*M_PI*t/23);
    double emo = sin(2*M_PI*t/28);
    double intel = sin(2*M_PI*t/33);
    cout << t << ' ';
    cout << round(phy*100.0)/100.0 << ' ';
    cout << round(emo*100.0)/100.0 << ' ';
    cout << round(intel*100.0)/100.0;



}