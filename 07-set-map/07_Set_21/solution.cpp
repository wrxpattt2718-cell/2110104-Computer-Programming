#include <bits/stdc++.h>
using namespace std;

int main() {
    int target; cin >> target;
    set<int> val;
    int n;
    while (cin >> n) {
        if (n <= target) {
            val.insert(n);
        }
    }

    int count = 0;
    int check = 0;
    auto it = val.begin();
    int edge = *(it);

        for (auto itr = val.begin(); itr != val.end(); itr++) {

            if (val.find(abs(target - (*itr))) != val.end()) {
                count++;
            }
        }
    
    cout << count/2;

}

