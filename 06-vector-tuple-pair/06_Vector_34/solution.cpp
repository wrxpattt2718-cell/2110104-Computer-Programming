#include <bits/stdc++.h>
using namespace std;
int main() {
    int n; cin >> n;
    vector<pair<string , int>> cmd;
    string command; int number;
    map<int,int> queue;
    map<int,int> time;
    int i = 1;
    int temp1 , temp3;
    while (n--) {
        cin >> command;
        if (command == "next" || command == "avg_qtime") {
            cmd.push_back(make_pair(command , -1));
            continue;
        }
        cin >> number;
        if (command == "reset") {
            temp1 = number;
            temp3 = number;
        } else if (command == "new") {
            time[temp3++] = number;
            queue[number] = temp1++;
            i++;
        }

        cmd.push_back(make_pair(command , number));
        
    }
    //--------------------------------------test
    /*cout <<"queue = " << endl;
    for (auto e : queue) {
        cout << e.first << " " << e.second << endl;
    }
    cout << "-------------------------" << endl;
    cout << "time = " << endl;
    for (auto e : time) {
        cout << e.first << " " << e.second << endl;
    }
    cout << "-------------------------" << endl;
    for (auto e : cmd) {
        cout << e.first << " " << e.second << endl;
    }
    cout << "-------------------------" << endl;
    //--------------------------------------------*/
    
    
    
    
    int k = 1 , n_qtime = 0;
    vector<double> qtime_now;
    int queue_now;
    for (auto itr = ++cmd.begin(); itr != cmd.end(); itr++) {
        if ((*itr).first == "new") {
            cout << ">> ticket " << queue[(*itr).second] << endl;
        
        } else if ((*itr).first == "next") {

            cout << ">> call " << queue[(*queue.begin()).first] << endl;
            queue_now = queue[(*queue.begin()).first];
            queue.erase((*queue.begin()).first);
            
        } else if ((*itr).first  == "order") {
            
            cout << ">> qtime " << queue_now << " " << (*itr).second - time[queue_now] << endl;
            qtime_now.push_back((*itr).second - time[queue_now]);
            k++;
            n_qtime++;


        } else if ((*itr).first == "avg_qtime") {
            double sum = 0;
            for (auto it = qtime_now.begin(); it != qtime_now.end();it++) {
                sum += *it;
            }
            cout << ">> avg_qtime " << round(sum/n_qtime*100)/100 << endl;
        }
    }
}