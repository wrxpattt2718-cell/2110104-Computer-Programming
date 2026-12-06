#include <bits/stdc++.h>
using namespace std;
struct Rectangle {
    long long  x1,y1,x2,y2;
};
int main() {
    int n; cin >> n;
    vector<Rectangle> rec(n);
    for (int i = 0; i < n; i++) {
        cin >> rec[i].x1 >> rec[i].y1 >> rec[i].x2 >> rec[i].y2;
    }

    long long max_area = 0;
    vector<pair<int , int>> max_pair;
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            long long overlap_x1 = max(rec[i].x1  , rec[j].x1); // 2(เขียว) , 1 | 2, 1
            long long overlap_y1 = max(rec[i].y1 , rec[j].y1); // 4(เขียว) , 3 | 4 , 1
            long long overlap_x2 = min(rec[i].x2 , rec[j].x2); // 6(เขียว) , 3 | 6 ,3
            long long overlap_y2 = min(rec[i].y2 , rec[j].y2); // 6(เขียว) , 5 | 6,2
            
            long long width = overlap_x2 - overlap_x1; // 3 - 2 = 1
            long long height = overlap_y2 - overlap_y1; // 2 - 4 = -2
            if (width > 0 && height > 0) {
                long long area = width*height;
                if (area > max_area) {
                    max_area = area;
                    max_pair.clear();
                    max_pair.push_back({i,j});
                } else if (area == max_area) {
                    max_pair.push_back(make_pair(i,j));
                }
            }
        }
    }
    if (max_area == 0 || max_pair.empty()) {
        cout << "No overlaps" << endl;
    } else {
        cout << "Max overlapping area = " << max_area << endl;
        for (int i = 0; i < max_pair.size();i++) {
            cout << "rectangles " << max_pair[i].first << " and " << max_pair[i].second << endl;
        }
    }
}