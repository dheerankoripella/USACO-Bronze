#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int amount;
    double average = 0;
    int count = 1;
    double sum = 0;
    int finalCount = 0;
    cin>>amount;
    vector<int> nums(amount);
    for (int i = 0; i<nums.size(); i++){
        cin>>nums[i];
    }
    for (int i = 0; i<nums.size(); i++){
        sum = 0;
        average = 0;
        count = 1;
        for (int j = i; j<nums.size(); j++){
            sum += nums[j];
            average = sum/count;
            // cout<<average<<" ";
            count++;
            for (int k = i; k<=j; k++){
                if (nums[k] == average){
                    finalCount++;
                    break; // <--was missing break
                }
            }
        }
    }
    cout<<finalCount;
}