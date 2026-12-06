#include <bits/stdc++.h>
using namespace std;
int main () {
    int m; cin >> m;
    int grid[m*m][m*m];
    int nonzero[m*m-1];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    /*1 2 0 
      3 5 6 
      4 7 8*/

    int n = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] != 0 && n <= m*m-2) {
                nonzero[n] = grid[i][j];
                n++;
            }
        }
    }
    
    int inversion = 0;
    int s = sizeof(nonzero)/sizeof(nonzero[0]);
    for (int i = 0; i < s; i++) {
        for (int j = i+1; j < s; j++) {
            if (nonzero[i] > nonzero[j]) {
                inversion++;
            }
        }
    }
    bool check = false; //false even
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 0 && i%2 != 0) {
                check = true;
            } //0 อยู่แถวคี่
        }
    }

    
    if (m%2 != 0 && inversion%2 == 0) {
        cout << "YES";
    } else if (m%2 == 0 && inversion%2 == 0 && check == true) {
        cout << "YES";
    } else if (m%2 == 0 && inversion%2 != 0 && check == false) {
        cout << "YES";
    } else {
        cout << "NO";
    }
}