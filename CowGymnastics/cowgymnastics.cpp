#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);
    int K, N;
    cin>>K>>N;

    // int cnt = 0;
    // for (int i = 1; i<N; i++){
    //     cnt+=i;
    // }
    // cout<<cnt;
    vector<int>currVec(N);
    for (int i = 0; i<N; i++){
        cin>>currVec[i];
    }
    vector<pair<int, int>>HighLowPair;
    for (int i = 0; i<N-1; i++){
        for (int j = i+1; j<N; j++){
            HighLowPair.push_back({currVec[i], currVec[j]});
        }
    }
    for (int i = 1; i<K; i++){
        for (int j = 0; j<N; j++){
            cin>>currVec[j];
        }
        for (int k = HighLowPair.size() - 1; k >= 0; k--){
            int first = 0;
            int second = 0;
            for (int j = 0; j<N; j++){
                if (currVec[j]==HighLowPair[k].first){
                    first=j;
                }
                if (currVec[j]==HighLowPair[k].second){
                    second=j;
                }
            }
            if (first<second){

            }else{
                // cnt--;
                HighLowPair.erase(HighLowPair.begin() + k);
            }
        }

    }
    // cout<<cnt<<endl;
    cout<<HighLowPair.size();
}