#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("badmilk.in", "r", stdin);
    freopen("badmilk.out", "w", stdout);

    int cntPeople, cntMilk, D, S;
    cin>>cntPeople>>cntMilk>>D>>S;

    vector<vector<int>>all(D, vector<int>(3));
    for (int i = 0; i<D; i++){
        for (int j = 0; j<3; j++){
            cin>>all[i][j];
        }
    }
    vector<vector<int>>allSick(S, vector<int>(2));
    for (int i = 0; i<S; i++){
        for (int j = 0; j<2; j++){
            cin>>allSick[i][j];
        }
    }
    int maxCnt = 0;
    for (int i = 1; i<=cntMilk; i++){
        int cnt = 0;
        set<int>unique;
        vector<bool>allTrue(S, false);
        for (int j = 0; j<D; j++){
            for (int k = 0; k<S; k++){
                if (all[j][0]==allSick[k][0] && all[j][2]<allSick[k][1] && all[j][1]==i){
                    allTrue[k]=true;
                }
            }
        }
        bool keepGoing = true;
        for (int j = 0; j<S; j++){
            if (allTrue[j]!=true){
                keepGoing=false;
            }
        }
        if (keepGoing){
            for (int j = 0; j<D; j++){
                if (all[j][1]==i){
                    unique.insert(all[j][0]);              
                }
            }
        }
        cnt = unique.size();
        maxCnt = max(maxCnt, cnt);
    }
    cout<<maxCnt;
}
