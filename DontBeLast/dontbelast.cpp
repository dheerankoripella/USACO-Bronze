#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("notlast.in", "r", stdin);
    freopen("notlast.out", "w", stdout);

    int N;
    cin >> N;
    map<string, int> combo;

    for (int i = 0; i < N; i++){
        string names;
        int milk;
        cin >> names >> milk;
        combo[names] += milk;
    }

    int minimum = INT_MAX;
    if (combo.size() != 7){
        minimum = 0;
    }

    vector<int> pos;
    for (const auto &it : combo) {
        pos.push_back(it.second);
    }

    map<int, vector<string>> rev;
    for (auto &it : combo) {
        rev[it.second].push_back(it.first);
    }

    int minVal = INT_MAX;
    for (int x : pos) {
        if (x < minVal) {
            minVal = x;
        }
    }

    int secMin = INT_MAX;
    for (int x : pos) {
        if (x > minVal && x < secMin) {
            secMin = x;
        }
    }

    int cnt = 0;
    for (int x : pos){
        if (x == secMin){
            cnt++;
        }
    }

    if (minimum == 0){
        // print smallest
        if (rev[minVal].size() > 1) cout << "Tie\n";
        else cout << rev[minVal][0] << endl;
    } 
    else if (cnt >= 2 || secMin == INT_MAX){
        cout << "Tie" << endl;
    } 
    else {
        cout << rev[secMin][0] << endl;
    }
}