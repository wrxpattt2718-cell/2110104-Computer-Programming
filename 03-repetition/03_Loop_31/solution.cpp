#include <bits/stdc++.h>
using namespace std;
long long countDigit(long long n){ // countDigit(9) = 10 => 0,1,2,3,4,5,6,7,8,9 countDigit(12) => 10+2+2+2 = 16
    if ( n < 0) return 0;
    long long answer = 0;
    long long start = 1;
    long long digit = 1;
    // 0 - 9
    if (n >= 0 && n < 9) {
        answer += n+1;
    } else {
        answer += 10;
    }

    start = 10;
    digit = 2;
    while( start <= n){
        long long end = start * 10 - 1; // 10 , 99 ค่าสูงสุดของช่วง 10 100 1000
        if(end <= n){ // n = 5678
        // start = 100 end = 999
        long long count = end - start + 1;
        answer += count * digit;
        }else{
            long long count = n - start + 1;
            answer += count * digit;
            break;
        }
        start*=10;
        digit++;
    }
    return answer;
}
int main() 
{
    // M = 10 N = 12 เรารู้ว่า 0 ถึง 12 มี 16 digit
    // countDigit(12) - countDigit(9) = 6 => 16 - 10
    long long m , n;
    cin >> m >> n;
    long long answer = countDigit(n) - countDigit(m-1);
    cout << answer;
    return 0;
}