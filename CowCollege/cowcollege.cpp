#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N; 
    cin>>N;

    vector<int>nums(N);
    int mx = 0;
    for (int i = 0; i<N; i++){
        cin>>nums[i];
        mx = max(mx, nums[i]);
    }
    vector<int>freq(mx+1);
    for (int i = 0; i<N; i++){
        freq[nums[i]]+=1;
    }
    long long costPer = 0;
    long long costTotal = 0;
    long long left = N;

    long long maxCurr = 0;
    long long maxTotal = 0;
    for (int i = 1; i<mx+1; i++){
        costPer=i;
        costTotal=i*left;
        if (costTotal>maxTotal){
            maxCurr = costPer;
            maxTotal = costTotal;
        }
        left-=freq[i];
        if (left == 0){
            break;
        }
        
    }
    cout<<maxTotal<<" "<<maxCurr;
}