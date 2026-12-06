#include <bits/stdc++.h>
using namespace std;
    // array ที่เก็บตัวเลข 0 - 19
    const string ones[] = {
        "" , "one" , "two" , "three" , "four" , "five" , "six",
        "seven" , "eight" , "nine" , "ten" , "eleven" , "twelve" ,
        "thirteen" , "fourteen" , "fifteen" , "sixteen" , "seventeen",
        "eighteen" , "nineteen" 
    };
    // array ที่เก็บตัวเลขหลัก 10 {20 , 30, ... , 90}
    const string tens[] = {
        "" , "" , "twenty" , "thirty" , "forty" , "fifty" , "sixty" , "seventy" , "eighty" , "ninety"
    };
    const string scale[] = {
        "" , "thousand" , "million" , "billion" , "trillion"
    };
// function นี้จะแปลงตัวเลขไม่เกิน 3 หลัก (0-999) => คำอ่าน eng
string convert(int n){
    string result = "";
    // หลักร้อย
    if(n>=100){ // 100 , 400 , 300 , 105 ,450 , 999
        result+= ones[n/100] + " hundred";
        n %= 100;
        if (n > 0) result += " ";
    }

    // หลักสิบกับหลักหน่วย 21
    if(n >= 20){
        result += tens[n/10];
        if( n % 10 > 0){
            result += " " + ones[n%10];
        }
    }else if (n > 0){ // หลักหน่วย n = 1 , 2
        result += ones[n];
    }
    return result;
}
int main() 
{
    unsigned long long int n;
    //  n = 4003002001
    cin >> n;
    if (n == 0){
        cout << "zero" << endl;
        return 0;
    }
    vector<string> parts;
    int scaleIndex = 0;
    while(n > 0){
        int chunk = n % 1000; // 002 => 003
        if(chunk > 0){
            string chunkText = convert(chunk); // 001 => one 002 => two 003 => three  4 => four
            if(!scale[scaleIndex].empty()){ // scaleIndex = 0 , scaleIndex = 1 , scaleIndex = 2 , scaleIndex =3
                chunkText += " " + scale[scaleIndex]; // two thousand , three million , four billion
            }
            parts.push_back(chunkText); // [one,two thousand , three million , four billion]
        }
        n /= 1000; // 4003002 => 4003 => 4 => 0
        scaleIndex++; // scaleIndex = 1 => scaleIndex = 2 => scaleIndex = 3 => scaleIndex = 4
    }


    // output
    for(int i = parts.size() - 1; i >= 0; i--){
        cout << parts[i];
        if(i > 0) cout << " "; // four billion three million two thousand one
    } 
    cout << endl;
    return 0;
}