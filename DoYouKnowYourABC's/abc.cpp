#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    vector<long long>nums(7);

    for (int i = 0; i<7; i++){
        cin>>nums[i];
    }
    sort(nums.begin(), nums.end());

    long long maxNum = nums[6];
    for(int i = 0; i<7; i++){
        for(int j = i+1; j<7; j++){
            for (int k = j+1; k<7; k++){
                if (nums[i]+nums[j]+nums[k]==maxNum){
                    cout<<nums[i]<<" "<<nums[j]<<" "<<nums[k];
                    // goto endAll;
                }
            }
        }
    }
    // endAll:


}