#include <bits/stdc++.h>
using namespace std;
set<vector<char>> output;
void permute(vector<char> &x , int start , int end) {
    if (start == end) {
        for (int i = 0; i < end;i++) {
            output.insert(x);
        }
    }
    
    for (int i = start; i < end;i++) {
        swap(x[start] , x[i]);
        permute(x , start+1 , end);
        swap(x[start] , x[i]);
    }
}
int main() {
    string text; cin >> text;
    vector<char> each;
    for (int i = 0; i < text.length();i++) {
        each.push_back(text[i]);
    }

    permute(each , 0 , each.size());
    for (auto e : output) {
        // e = vector<char>
        for (auto ans : e) {
            cout << ans;
        }
        cout << " ";
    }
}