#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> list;
    int number;
    while (cin >> number) {
        list.push_back(number);
    }

    vector<tuple<int,int,int>> ranges;

    int i = 0;
    int max_len = 0;
    while (i < list.size()) {
        int start = i;
        int j = i;

        while (j < list.size() && list[j] == list[i]) {
            j++;
        }
        int stop = j;
        int current_len = stop-start;
        if (current_len > max_len) {
            max_len = current_len;
        }
        ranges.push_back(make_tuple(list[i] , start , stop));
        i = j;
    }

    //คัดแค่ max max_len
    for (auto itr = ranges.begin(); itr != ranges.end(); ) {
        auto loop = *itr; // tuple
        int checkstart = get<1>(loop);
        int checkstop = get<2>(loop);
        if (checkstop - checkstart != max_len) {
            ranges.erase(itr);
        } else {
            itr++;
        }
    }

    sort(ranges.begin(), ranges.end());

    for (auto r : ranges) {
        cout << get<0>(r) << " --> x[ " << get<1>(r) << " : " << get<2>(r) << " ]" << endl;
    }
}
