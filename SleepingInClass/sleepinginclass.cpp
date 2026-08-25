#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    for (int i = 0; i<N; i++){
        int amount;
        cin>>amount;
        vector<int>nums(amount);
        double sum = 0;
        for (int j = 0; j<amount; j++){
            cin>>nums[j];
            sum+=nums[j];
        }
        vector<double>sumPossibilites(sum+1);

        for (int k = 0; k<=sum; k++){
            sumPossibilites[k]=sum/k;
        }
        int minCnt = INT_MAX;
        int combinations = 0;
        for(int j = 0; j<sum+1; j++){
            int currCnt = 0;
            combinations=0;
            for (int k = 0; k<amount; k++){
                currCnt += nums[k];
                if (currCnt>sumPossibilites[j]){
                    currCnt=INT_MAX;
                    combinations=INT_MAX;
                    break;
                }
                if (currCnt<sumPossibilites[j]){
                    combinations++;
                    continue;
                }
                if (currCnt==sumPossibilites[j]){
                    currCnt=0;
                    continue;
                }
            }
            minCnt=min(combinations, minCnt);
        }
        cout<<minCnt<<endl;
    
    }

}