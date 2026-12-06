#include <bits/stdc++.h>

using namespace std;

string addBigNumber(string num1 , string num2){
    string result = "";
    int i = num1.length() - 1;
    int j = num2.length() - 1;
    int carry = 0;
    while(i >= 0 || j >= 0 || carry > 0){
        int sum = carry; // เริ่มต้นด้วยค่าทดเดิม
        // 99 + 1 => 1 00
        if(i >= 0) {
            sum += num1[i] - '0'; // แปลง char เป็น int
            i--;
        }
        if (j >= 0){
            sum += num2[j] - '0';
            j--;
        }
        carry = sum / 10;
        result += to_string(sum % 10);
    }

    reverse(result.begin() , result.end());
    return result;
}

int main(){
    string input_num;
    string total_sum = "";

    while(cin >> input_num){
        if(input_num == "END") break;
        total_sum = addBigNumber(total_sum , input_num);
    }
    cout << total_sum;
}