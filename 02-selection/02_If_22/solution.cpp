#include <bits/stdc++.h>
using namespace std;

int main() {
    int d,m,y; cin >> d >> m >> y;
    int day;
    y = y-543;
    if((y%100 == 0 && y%400 == 0) || (y%4 == 0 && y%100 != 0)) {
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
    } else {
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
    }
    
    cout << day;
}