#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("photo.in", "r", stdin);
    freopen("photo.out", "w", stdout);

    int N;
    cin>>N;

    bool flag = true;
    vector<int>nums(N-1);
    for (int i = 0; i<N-1; i++){
        cin>>nums[i];
    }
    int num = 0;
    vector<int>correct(N);
    while (flag){
        
        for (int i = 1; i<nums[0]; i++){
            vector<int>newVec;
            newVec.push_back(i);
            for (int j = 0; j<N-1; j++){
                num = nums[j]-newVec[j];
                newVec.push_back(num);
            }
            set<int>check(newVec.begin(), newVec.end());

            if (check.size()==newVec.size()){
                correct=newVec;
                sort(newVec.begin(), newVec.end());
                if (newVec[0]<=0){
                    continue;
                }
                flag = false;
                break;
            }
        }
    }
    bool ifFirst = true;
    for (int i = 0; i<N; i++){
        if (ifFirst){
            cout<<correct[i];
            ifFirst=false;
        }else{
            cout<<" "<<correct[i];
        }
        
    }

}