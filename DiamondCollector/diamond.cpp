#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    int amount, interval;
    cin>>amount>>interval;
    vector<int>diamonds(amount);
    int count = 0;
    int best = 0;
    for (int i = 0; i<amount; i++){
        cin>>diamonds[i];
    }
    for (int i = 0; i<amount; i++){
        count=0;
        for (int j = 0; j<amount; j++){
            if (diamonds[j] >= diamonds[i] && diamonds[j] <= diamonds[i] + interval){
                count+=1;
                best = max(best, count);
            }
            
        }
        
    }
    cout<<best;
    

}