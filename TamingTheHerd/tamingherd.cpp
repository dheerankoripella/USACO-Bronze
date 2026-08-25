#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("taming.in", "r", stdin);
    freopen("taming.out", "w", stdout);
    int N;
    cin>>N;

    vector<int>nums(N);
    for (int i = 0; i<N; i++){
        cin>>nums[i];
    }
    bool flag = true;
    for (int i = 0; i<N; i++){
        if (nums[i]>0){
            int j = i;
            while (j > 0 && nums[j] != 0){
                j--;
                if (nums[j]==-1 || nums[j]+1==nums[j+1]){
                    nums[j]=nums[j+1]-1;
                }else{
                    flag=false;
                }
            }

        }
    }
    int minBreak = 0;
    int maxBreak = 0;

    // for (int i = 0; i < N; i++) {
    //     if (nums[i] == 0) {
    //         minBreak++;
    //         maxBreak++;
    //     }
    //     else if (nums[i] == -1) {
    //         maxBreak++;
    //     }
    //     if (i>0 && nums[i-1]==-1 && nums[i]!=-1){
    //         minBreak++;
    //     }
    // }

    for (int i = 0; i < N; i++) {
        if (nums[i] == 0) {
            minBreak++;
            maxBreak++;
        }
        else if (nums[i] == -1) {
            maxBreak++;
        }
    }

    if (nums[0] == -1) {
        minBreak++;
    }

    
    if (nums[0]>0){
        cout<<-1;
    }else if (flag==true){
        cout<<minBreak<<" "<<maxBreak;
    }else{
        cout<<-1;
    }
    // for (int i = 0; i<N; i++){
    //     cout<<nums[i]<<" ";
    // }


}