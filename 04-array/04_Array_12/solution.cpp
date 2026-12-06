#include <bits/stdc++.h>
using namespace std;
int main() {
    string nn[10][10] = {{"Robert" , "Dick"} , {"William","Bill"} , {"James" , "Jim"} , {"John" , "Jack"} , {"Margaret" , "Peggy"} , {"Edward" , "Ed"} , {"Sarah" , "Sally"} , {"Andrew" , "Andy"} , {"Anthony" , "Tony"} , {"Deborah" , "Debbie"}};
    int n; cin >> n;
    string s;
    
    while (n--) {
        cin >> s;
        bool isfound = false;
        for (int i = 0; i < 10;i++) { //เอาแค่ที่พบ
            if (s == nn[i][0]) { //ตรงชื่อจริง พิมชื่อเล่น
                isfound = true;
                cout << nn[i][1] << endl;
                break;
            } else if (s == nn[i][1]) {
                isfound = true;
                cout << nn[i][0] << endl;
                break;
            }
        }
        if (!isfound) cout << "Not found" << endl;
    }
}