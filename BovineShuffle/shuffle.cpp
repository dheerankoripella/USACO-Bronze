// Source: https://usaco.guide/general/io
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
#include <vector>

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(0); cin.tie(0);
    int amount;
    cin>>amount;
    vector<int> positions(amount);
    vector<int> nums(amount);
    vector<int> empty(amount);
    for (int i = 0; i<amount; i++){
        cin>>positions[i];
        positions[i]--;
    }
    for (int i = 0; i<amount; i++){cin>>nums[i];}
    
    for (int t = 0; t<3; t++){
        for (int i = 0; i<amount; i++){
            empty[i] = nums[positions[i]];
        }
        nums=empty;
    }
    for (int i = 0; i<amount; i++){
        cout<<empty[i]<<endl;
    }

}

