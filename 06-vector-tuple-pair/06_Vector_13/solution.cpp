#include <bits/stdc++.h>
using namespace std;
vector<string> split(string line, char delimiter) {
    vector<string> result;
    string ans = "";
    for (int i = 0; i < line.length(); i++) {
        if (line[i] != delimiter && i != line.length()-1) {
            ans += line[i];
        } else if (line[i] == delimiter) {
            result.push_back(ans);
            ans = "";
        } else if (i == line.length()-1) {
            ans += line[i];
            result.push_back(ans);
        }
    }
    for (auto itr = result.begin(); itr != result.end(); ) {
        if (*itr == "") {
            result.erase(itr);
        } else {
            itr++;
        }
    }
    //6 6 2566
    return result;
}
int main() {
    string line;
    getline(cin, line);
    string delim;
    getline(cin, delim);


    for (string e : split(line, delim[0])) {
        cout << '(' << e << ')';
    }


}