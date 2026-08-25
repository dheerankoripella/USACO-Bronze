#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("herding.in", "r", stdin);
    freopen("herding.out", "w", stdout);

    vector<int> nums(3);
    for (int i = 0; i<3; i++){
        cin>>nums[i];
    }
    
    int minNum = min({nums[0],nums[1],nums[2]});
    int maxNum = max({nums[0],nums[1],nums[2]});
    
    for (int i = 0; i<3; i++){
        if (nums[i]!=minNum&&nums[i]!=maxNum){
            if (nums[i]-1==minNum && nums[i]+1==maxNum){
                cout<<"0"<<endl<<"0";
                break;
            } else if (nums[i]+2==maxNum || nums[i]-2==minNum){
                cout<<"1"<<endl<<max(maxNum - nums[i], nums[i] - minNum) - 1;
                break;
            } else {
                cout<<"2"<<endl<<max(maxNum - nums[i], nums[i] - minNum) - 1;
                break;
            }
        }
    }
}