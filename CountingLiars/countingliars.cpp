#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    vector<pair<char,long long>>typeNum(N);

    for (int i = 0; i<N; i++){
        cin>>typeNum[i].first>>typeNum[i].second;
    }
    int cnt = 0;
    int minCnt = INT_MAX;
    for (int i = 0; i<N; i++){
        cnt=0;
        for (int j = 0; j<N; j++){
            if (typeNum[i].first=='G'){
                if (typeNum[j].first=='G'){
                    if (typeNum[i].second<typeNum[j].second){
                        cnt++;
                    }
                }else{
                    if (typeNum[i].second>typeNum[j].second){
                        cnt++;
                    }
                }
            }else{
                if (typeNum[j].first=='G'){
                    if (typeNum[i].second<typeNum[j].second){
                        cnt++;
                    }
                }else{
                    if (typeNum[i].second>typeNum[j].second){
                        cnt++;
                    }
                }
                
            }

        }
        minCnt=min(minCnt, cnt);
    }
    cout<<minCnt;
}