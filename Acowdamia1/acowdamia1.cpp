#include <bits/stdc++.h>
using namespace std;
//timeout on 1 single testcase
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, extra;
    cin>>N>>extra;

    vector<int>nums(N);
    for (int i = 0; i<N; i++){
        cin>>nums[i];
    }

    sort(nums.begin(), nums.end(), greater<int>());

    int maxOfAll = nums[0];
    int minOfAll = nums[N-1];


    for (int i = min(N, (maxOfAll+1)); i>=0; i--){
        int cnt = 0;
        int copyExtra = extra;
        for (int j = 0; j<i && j<N; j++){
            if (nums[j]>=i){
                cnt++;
            }else{
                if (nums[j]+1>=i){
                    copyExtra-=1;
                    if (copyExtra<0){
                        break;
                    }else{
                        cnt++;
                    }
                }
                    
                
            }
        }
        if (cnt >= i){
            cout<<i<<endl;
            break;
        }

    }
}