#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int amount;
    cin>>amount;
    string cows;
    cin>>cows;
    vector<int>ranges(amount);
    for (int i = 0; i<amount; i++){
        cin>>ranges[i];
        ranges[i]--;
    }
    
    int firstG = INT_MAX, lastG = -1;
    int firstH = INT_MAX, lastH = -1;
    for (int i = 0; i<amount; i++){
        if (cows[i]=='G'){
            firstG=min(firstG, i);
            lastG=max(lastG, i);
        }
        if (cows[i]=='H'){
            firstH=min(firstH, i);
            lastH=max(lastH, i);
        }
    }
    vector<int>leaderG;
    vector<int>leaderH;
    for (int i = 0; i<amount; i++){
        if (cows[i]=='G'){
            if (i<=firstG && ranges[i]>=lastG){
                leaderG.push_back(i);
            }
        }
        if (cows[i]=='H'){
            if (i<=firstH && ranges[i]>=lastH){
                leaderH.push_back(i);
            }
        }
    }
    int gPoint = 0;
    int hPoint = 0;
    int cnt = 0;
    for (int i = 0; i<amount; i++){
        if (cows[i]=='G'){
            if (leaderH.empty()){
                continue;
            }
            if (hPoint>leaderH.size()){
                continue;
            }
            if (cows[i]!=cows[leaderH[hPoint]] && i<=leaderH[hPoint] && ranges[i]>=leaderH[hPoint]){
                cnt++;
                hPoint++;
            }
        }
        if (cows[i]=='H'){
            if (leaderG.empty()){
                continue;
            }
            if (gPoint>leaderG.size()){
                continue;
            }
            if (cows[i]!=cows[leaderG[gPoint]] && i<=leaderG[gPoint] && ranges[i]>=leaderG[gPoint]){
                cnt++;
                gPoint++;
            }
        }
    }
    cout<<(leaderG.size()+leaderH.size()+cnt);

// for (int i = 0; i<amount; i++)
// 	if string[i]!=string[saveIndex] && i<=saveIndex && vec[i]>=saveIndex ----> count++
}