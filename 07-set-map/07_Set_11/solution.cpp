#include <bits/stdc++.h>
using namespace std;

int main() {
    string tone; getline(cin , tone);
    string ttwo; getline(cin , ttwo);
    multiset<char> s1;
    multiset<char> s2;
    for (int i = 0; i < tone.size(); i++) {
        if (tone[i] >= 65 && tone[i] <= 90) {
            tone[i] = tolower(tone[i]);
            s1.insert(tone[i]);
        } else if (tone[i] != ' ') {
            s1.insert(tone[i]);
        }
    }

    for (int j = 0; j < ttwo.size(); j++) {
        if (ttwo[j] >= 65 && ttwo[j] <= 90) {
            ttwo[j] = tolower(ttwo[j]);
            s2.insert(ttwo[j]);
        } else if (ttwo[j] != ' ') {
            s2.insert(ttwo[j]);
        }
    }

    if (s1 == s2) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    
}