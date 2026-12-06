#include <bits/stdc++.h>
using namespace std;

int main() {
   int n; cin >> n;
   map<string , double> icecream;
   string ice , item;
   double price;
   int amount;
   while (n--) {
    cin >> ice >> price;
    icecream[ice] = price;
   }
   map<string , int> sell;
   int m; cin >> m;
   while (m--) {
    cin >> item >> amount;
    if (sell.find(item) == sell.end()) {
        sell[item] = amount;
    } else {
        sell[item] += amount;
    }
   }
   bool check = false;
   for (auto itr = icecream.begin(); itr != icecream.end(); itr++) {
    auto kv = (*itr).first;
    if (sell.find(kv) != sell.end()) {
        check = true;
    }
   }
   if (check == false) {
    cout << "No ice cream sales";
    return 0;
   } else {
        double sum = 0;
        map<string , double> topsales;
        set<double> seqsales;
        for (auto itr = sell.begin(); itr != sell.end(); itr++) {
            auto kv = (*itr).first;
            if (icecream.find(kv) != icecream.end()) {
                auto it = icecream.find(kv);
                sum = sum + ((*itr).second)*((*it).second);
                seqsales.insert(((*itr).second)*((*it).second));
                topsales[(*it).first] = ((*itr).second)*((*it).second);
            }
        }
        cout << "Total ice cream sales: " << sum << endl;
        double max = *(--(seqsales.end()));
        cout << "Top sales: ";
        for (auto iter = topsales.begin(); iter != topsales.end(); iter++) {
            auto kv = (*iter).second;
            if (kv == max) {
                cout << (*iter).first << " ";
            }
        }
   }

} 