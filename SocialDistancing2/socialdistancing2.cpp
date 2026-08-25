#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("socdist2.in", "r", stdin);
    freopen("socdist2.out", "w", stdout);

    int N;
    cin>>N;

    vector<pair<int, int>>nums(N);
    pair<int,int>temp;
    for (int i = 0; i<N; i++){
        cin>>temp.first>>temp.second;
        nums[i]=temp;
    }
    sort(nums.begin(), nums.end());
    int minDistance = INT_MAX;

    for (int i = 0; i<N-1; i++){
        if (nums[i+1].second==0 && nums[i].second==1){
            minDistance=min(minDistance, (nums[i+1].first-nums[i].first));
        }
        if (nums[i].second==0 && nums[i+1].second==1){
            minDistance=min(minDistance, (nums[i+1].first-nums[i].first));
        }
        
    }
    minDistance--;

    vector<int>cows;
    for (int i = 0; i<N; i++){
        if (nums[i].second==1){
            cows.push_back(nums[i].first);
        }
    }

    int totalCows = 0;
    for (int i = 0; i<cows.size()-1; i++){
        if (cows[i]+minDistance<cows[i+1]){
            totalCows++;
        }
    }
    totalCows++;
    // int totalCows = 0;
    // bool together = false;
    // bool lastPartOfPair = false;
    // for (int i = 0; i<N-1; i++){
    //     if (i-1>=0){
    //         if (nums[i].first==1 && ((nums[i-1].second==0 && nums[i+1].second==0) || (nums[i-1].first+minDistance<nums[i].first && nums[i].first+minDistance<nums[i+1].first))){
    //             totalCows++;
    //             together=false;
    //             continue;
    //         }
    //     }
    //     if (nums[i].first+minDistance>=nums[i+1].first && together==false && nums[i].second==1 && nums[i+1].second==1){
    //         totalCows++;
    //         together=true;
    //         if (nums[i+1].first==nums[N-1].first){
    //             lastPartOfPair=true;
    //         }
    //         continue;
    //     }else{
    //         if (nums[i].first+minDistance<nums[i+1].first || nums[i+1].second==0){
    //             together=false;
    //             continue;
    //         }


    //     }
    // }
    // if (lastPartOfPair == false){
    //     totalCows++;
    // }
    
    cout<<totalCows<<endl;
}