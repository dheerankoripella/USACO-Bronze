#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while(T--){
        int amount;
        cin>>amount;
        vector<int> nums(amount);
        for (int i = 0; i<amount; i++){
            cin>>nums[i];
        }
        sort(nums.begin(), nums.end());
        int startIndex = 0;
        int currStart = 0;
        int count = 1;
        int maxCount = 1;
        vector<int>index;
        index.clear();
        if (amount == 1){
            cout<<1<<endl;
            continue;
        }

        for (int i = 0; i<amount-1; i++){
            if (nums[i] == nums[i+1]) {
                continue;                    // ← THIS is the missing logic
            }
            if (nums[i] + 1 == nums[i+1]) {
                count++;
                if (count > maxCount) {
                    startIndex = currStart;
                    maxCount = count;
                }
            } else {
                currStart = i + 1;
                count = 1;
            }
        }
        cout<<maxCount<<endl;
        // if (nums[startIndex]==0){
        //     cout<<(nums[startIndex+maxCount-1]-nums[startIndex])+2<<endl;
        // }else{
        //     cout<<(nums[startIndex+maxCount-1]-nums[startIndex])+1<<endl;
        // }
    }

}