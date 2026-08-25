#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long amount;
    cin>>amount;

    vector<int> nums(amount);
    for (int i = 0; i<amount; i++){
        cin>>nums[i];
    }


    set<int> seen;
    set<int> recorded; 
    set<tuple<int,int,int>> dupes;
    int occurences;
    for (int i = 0; i<nums.size(); i++){
        int x = nums[i];
        if (seen.count(x)==0){
            seen.insert(x);
        } else if (recorded.count(x)==0){
            occurences = count(nums.begin(),nums.end(),x);
            dupes.insert({x, i-1, occurences});
            recorded.insert(x);
        }
    }



    /////////////////  O(N^2) PASSES ONLY 4 TESTCASES  ///////////////////////////////
    // int count = 0;
    // int y;
    // int x;
    // set<tuple<int, int, int>> nonduplicates;
    // for (int i = 0; i<amount; i++){
    //     for (int j = i+1; j<amount; j++){
    //         if (nums[i]==nums[j]){
    //             y = nums[i];
    //             for (int k = 0; k<i; k++){
    //                 if (y!=nums[k]){
    //                     x = nums[k];
    //                     nonduplicates.insert(make_tuple(y,x,x));
    //                 }
    //             }
    //         }
    //     }
    // }
    // cout<<nonduplicates.size();









}

