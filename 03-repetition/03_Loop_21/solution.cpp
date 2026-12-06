#include <bits/stdc++.h>
using namespace std;
int main() {
    string text;
    
    while (getline(cin , text)) {
        bool fu = false;
        bool fl = false;
        bool fnum = false;
        bool fex = false;

        //เก็บค่าตัวใหญ๋
        for (int i = 65; i <= 90; i++) {
            if (text.find(i) != string::npos) {
                fu = true;
            }
        }
        //

        // เก็บค่าัวเล็ก
        for (int j = 97; j <= 122; j++) {
            if (text.find(j) != string::npos) {
                fl = true;
            }
        }
        //

        //เก็บค่าตัวเลข
        for (int k = 48; k <= 57; k++) {
            if (text.find(k) != string::npos) {
                fnum = true;
            }
        }
        //

        //เก็บค่าอักขระพิเศษ
        for (int l = 0; l < text.length(); l++) {
            if ((text[l] > 0 && text[l] < 48) || (text[l] > 57 && text[l] < 65) || (text[l] > 90 && text[l] < 97) || (text[l] > 122 && text[l] < 127)) {
                fex = true;
            }
        }
        //

        

        if (text.length() >= 12 && fu && fl && fnum && fex) {//strong
            cout << ">> strong" << endl;
        } else if (text.length() >= 12 && fu && fl && fnum && !fex) { //weak no extra >= 12
            cout << ">> weak" << endl;
        } else if ((text.length() < 12 && text.length() >= 8) && fu && fl && fnum ) { //weak < 12
            cout << ">> weak" << endl;
        } else {
            cout << ">> invalid" << endl;
        }


    
    }

    
}