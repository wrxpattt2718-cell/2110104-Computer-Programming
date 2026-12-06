#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    while (getline(cin , line)) {
        char last = line.back(); // == line[line.length()-1] เอาตัวอักษรพิเศษที่อยู่ตำแหน่งสุดท้าย
        string result = "";
        bool inside = false; //ตัวแปรบอกสถานะว่าอยู่ในช่วงข้อความที่ต้องเก็บมั้ย
        for (int i = 0; i < line.length()-1; i++) {
            if (line[i] == last) {
                inside = !inside;
            } else if (inside) {
                result += line[i];
            } 
        }
        cout << result << endl;
        
    }
    return 0;
}