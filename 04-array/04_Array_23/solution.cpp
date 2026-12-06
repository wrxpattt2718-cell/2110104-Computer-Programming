#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    string fee[n][2];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> fee[i][j];
        }
    }

    int count = 0;
    string data[100];
    while (cin >> data[count]) {
        count++;
    }
    int sum = 0;
    string sign[count];
    for (int i = 0; i < count; i++) {
        sign[i] = data[i].substr(4,2);
    }
    
    for (int i = 0; i < count; i++ ){
        if (i == 0) {
            sum = 0;
        } else {
            if (sign[i] != sign[i-1] && sign[i] == sign[i+1] && i != count-1) {
                for (int m = 0; m < n; m++) {
                    if (sign[i] == fee[m][0]) {
                        sum += stoi(fee[m][1]);
                    }
                }
            } else if (sign[i] != sign[i+1] && i != count-1 && sign[i] != sign[i-1]) {
                for (int m = 0; m < n; m++) {
                    if (sign[i] == fee[m][0]) {
                        sum += stoi(fee[m][1]);
                    }
                }
            } else if (i == count-1 && sign[i] != sign[i-1]) {
                for (int m = 0; m < n; m++) {
                    if (sign[i] == fee[m][0]) {
                        sum += stoi(fee[m][1]);
                    }
                }
            } else if (i == count-1 && sign[i] == sign[i-1] ) {
                sum += 0;
            }
        }
    }
    cout << sum << endl;
}