#include<bits/stdc++.h>
using namespace std;
//Less than 10 mins, 800 rated
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int T;
    cin>>T;
    while (T--){
        int amount, target, addFactor;
        cin>>amount>>target>>addFactor;
        vector<int> nums(amount);
        int sum = 0;
        for (int i = 0; i<amount; i++){
            cin>>nums[i];
            sum+=nums[i];

        }
        

        while (true){
            if (sum>target){
                cout<<"NO"<<endl;
                break;
            }
            if (sum==target){
                cout<<"YES"<<endl;
                break;
            }
            sum+=addFactor;
        }
    }
}