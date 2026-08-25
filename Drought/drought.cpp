#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int T; 
    cin>>T;
    for (int i = 0; i<T; i++){
        int N;
        cin>>N;
        
        vector<int>nums(N);
        for (int j = 0; j<N; j++){
            cin>>nums[N];
        }
        int cnt = 0;
        for (int j = 0; j<N-2; j++){
            if (nums[j+1]>nums[j] && nums[j+1]>nums[j+2]){
                
            }
        }
        
    }
}