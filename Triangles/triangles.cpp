#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("triangles.in", "r", stdin);
    freopen("triangles.out", "w", stdout);

    int N;
    cin>>N;
    vector<vector<int>>nums(N, vector<int>(2));
    for (int i = 0; i<N; i++){
        for (int j = 0; j<2; j++){
            cin>>nums[i][j];
        }
    }
    int maxCount = 0;
    for (int i = 0; i<N-2; i++){
        for (int j = 0; j<N-1; j++){
            int count = 0;
            for (int k = 0; k<N; k++){
                if (nums[i][0]==nums[j][0]){
                    if (nums[j][1]==nums[k][1]){
                        count=abs(nums[i][1]-nums[j][1])*abs(nums[j][0]-nums[k][0]);
                        maxCount=max(maxCount, count);
                    }
                    if (nums[i][1]==nums[k][1]){
                        count=abs(nums[i][1]-nums[j][1])*abs(nums[i][0]-nums[k][0]);
                        maxCount=max(maxCount, count);
                    }
                }
                if (nums[i][1]==nums[j][1]){
                    if (nums[j][0]==nums[k][0]){
                        count=abs(nums[i][0]-nums[j][0])*abs(nums[j][1]-nums[k][1]);
                        maxCount=max(maxCount, count);
                    }
                    if (nums[i][0]==nums[k][0]){
                        count=abs(nums[i][0]-nums[j][0])*abs(nums[i][1]-nums[k][1]);
                        maxCount=max(maxCount, count);
                    }
                }

            }
        }
    }
    cout<<maxCount;
}