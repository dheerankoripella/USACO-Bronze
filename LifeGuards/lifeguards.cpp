#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("lifeguards.in", "r", stdin);
    freopen("lifeguards.out", "w", stdout);
    int N;
    cin>>N;

    vector<vector<int>>saved(N, vector<int>(2));
    vector<int>freq(1001);
    for (int i = 0; i<N; i++){
        int first, second;
        cin>>first>>second;
        saved[i][0]=first;
        saved[i][1]=second;
        for (int j = first; j<second; j++){
            freq[j]++;
        }
    }

    vector<int>copyFreq=freq;
    int cnt = 0;
    int maxCnt = 0;
    for (int i = 0; i<N; i++){
        cnt = 0;
        copyFreq=freq;
        for (int j = saved[i][0]; j<saved[i][1]; j++){
            copyFreq[j]--;
        }
        for (int k = 0; k<freq.size(); k++){
            if (copyFreq[k]>=1){
                cnt++;
            }
        }
        maxCnt=max(maxCnt, cnt);
    }
    cout<<maxCnt<<endl;
}