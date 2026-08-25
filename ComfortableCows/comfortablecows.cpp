#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int amount; 
    cin>>amount;
    int count = 0;
    vector<vector<int>>cows(1002,vector<int>(1002, 0));
    for (int i = 0; i<amount; i++){
        int x, y;
        cin>>x>>y;
        x++;
        y++;
        cows[x][y]=1;
        if (cows[x-1][y]>=1){
            if (cows[x-1][y]==4){
                count--;
            }
            cows[x-1][y]++;
            cows[x][y]++;
            if (cows[x-1][y]==4){
                count++;
            }
        }
        if (cows[x+1][y]>=1){
            if (cows[x+1][y]==4){
                count--;
            }
            cows[x+1][y]++;
            cows[x][y]++;
            if (cows[x+1][y]==4){
                count++;
            }
        }
        if (cows[x][y-1]>=1){
            if (cows[x][y-1]==4){
                count--;
            }
            cows[x][y-1]++;
            cows[x][y]++;
            if (cows[x][y-1]==4){
                count++;
            }
        }
        if (cows[x][y+1]>=1){
            if (cows[x][y+1]==4){
                count--;
            }
            cows[x][y+1]++;
            cows[x][y]++;
            if (cows[x][y+1]==4){
                count++;
            }
        }
        if (cows[x][y]==4){
            count++;
        }
        cout<<count<<endl;
    }

}