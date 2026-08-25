#include <bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int N;
    cin>>N;
    vector<int>nums(N*2);
    for (int i = 0; i<N*2; i++){
        int k;
        cin>>k;
        nums[i]=k;
    }
    sort(nums.begin(), nums.end());
    int total = INT_MAX;
    for (int k = 0; k<N*2; k++){
        for (int j = 0; j<N*2; j++){
            int currTotal=0;
            int currDiff=0;
            if (j==k){
                continue;
            }
            vector<int>newNums=nums;
            //looked up this segment, apparently erase didnt work the way i used it
            if (j > k) {
                newNums.erase(newNums.begin() + j);
                newNums.erase(newNums.begin() + k);
            } else {
                newNums.erase(newNums.begin() + k);
                newNums.erase(newNums.begin() + j);
            }
            /////////////////////////////////////////
            for (int i = 0; i<(N*2)-2; i+=2){
                currDiff=newNums[i+1]-newNums[i];
                currTotal+=currDiff;
            }
            total=min(total,currTotal);
        }
    }
    cout<<total;
}