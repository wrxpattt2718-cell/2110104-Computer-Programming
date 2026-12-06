#include <bits/stdc++.h>
using namespace std;
map<string , long long> digit = {
        {"soon" , 0} , 
        {"neung", 1} ,
        {"et" , 1} , 
        {"song" , 2} ,
        {"yi" , 2} , 
        {"sam" , 3} , 
        {"si" , 4} , 
        {"ha" , 5} ,
        {"hok" , 6} , 
        {"chet" , 7} , 
        {"paet" , 8} ,
        {"kao" , 9}
    };
map<string, long long > place = {
    {"sip" , 10} ,
    {"roi" , 100} , 
    {"phan" , 1000} , 
    {"muen" , 10000} ,
    {"saen" , 100000} , 
    {"lan" , 1000000}
};

int main() {
    string num;
    while (getline(cin , num) , num != "q") {
        vector<string> value;
        for (int i = 0; i < num.length();i++) {
            if (num[i] != ' ') {
                int next_place = num.find(' ' , i);
                if (next_place == -1) {
                    next_place = num.length();
                }
                string push = num.substr(i , next_place - i);
                value.push_back(push);
                i = next_place-1;
            }
        }
            long long sum = 0;
            for (auto itr = value.begin(); itr != value.end(); itr++) {
                if ( (itr != value.end()-1) &&  (digit.find(*itr) != digit.end()) && (place.find(*(itr+1)) != place.end())   ) {
                    sum += (digit[*itr] * place[*(itr+1)]);
                    itr++;
                } else if ( place.find(*(itr)) != place.end() ) {
                    sum += place[*itr];
                } else {
                    sum += digit[*itr];
                }
            }

            cout << sum << endl;
        }
}

