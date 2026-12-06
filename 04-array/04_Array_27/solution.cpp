#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    int zig[n];
    int zag[n];
    string check;
    for (int i = 0; i < n;i++) {
        cin >> zig[i] >> zag[i];
    }
    cin >> check;
    int min,max;
    if (check == "Zig-Zag") {
        for (int j = 0; j < n; j++) {
            if (j == 0) {
                min = zig[0];
                max = zag[0];
            } else {
                if (j%2 != 0) {
                    if (zag[j] < min) {
                        min = zag[j];
                    }
                    if (zig[j] > max) {
                        max = zig[j];
                    }

                } else if (j%2 == 0 && j != 0) {
                    if (zig[j] < min) {
                        min = zig[j];
                    }
                    if (zag[j] > max) {
                        max = zag[j];
                    }
                }
            }
        } 
    }   else if (check == "Zag-Zig") {
            for (int k = 0; k < n;k++) {
                if (k == 0) {
                    min = zag[k];
                    max = zig[k];
                } else {
                    if (k%2 != 0) {
                        if (zig[k] < min) {
                            min = zig[k];
                        }
                        if (zag[k] > max) {
                            max = zag[k];
                        }
                    } else if (k%2 == 0 && k != 0) {
                        if (zag[k] < min) {
                            min = zag[k];
                        }
                        if (zig[k] > max) {
                            max = zig[k];
                        }
                    }
                }
            }
        }

        cout << min << ' ' << max;

}