#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int amount;
    cin>>amount;
    vector<int>originalVec(amount);
    vector<int>targetVec(amount);

    for (int i = 0; i<amount; i++){
        cin>>originalVec[i];
    }
    for (int i = 0; i<amount; i++){
        cin>>targetVec[i];
    }
    vector<int>copyOrignal=originalVec;
    vector<int>counts(amount+1);
    int matches = 0;
    int index = 0;
    for (int i = 0; i<amount; i++){
        for (int j = i; j<amount; j++){
            matches = 0;
            copyOrignal=originalVec;
            reverse(copyOrignal.begin()+i, copyOrignal.begin()+j+1);
            for (int k = 0; k<amount; k++){
                if (copyOrignal[k]==targetVec[k]){
                    matches++;
                }
            }
            counts[matches]++;
            
        }
    }
    int howMany = 0;
    for (int i = 0; i<counts.size(); i++){
        cout<<counts[i]<<endl;
    }
}