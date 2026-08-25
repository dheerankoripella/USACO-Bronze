#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("swap.in", "r", stdin);
    freopen("swap.out", "w", stdout);

    int N, K;
    cin>>N>>K;
    vector<int>nums(N);
    for (int i = 1; i<=N; i++){
        nums[i-1]=i;
    }

    bool flag = true;
    int fa, fas;
    int fb, fbs;
    cin>>fa>>fas>>fb>>fbs;
    int cnt = 0;
    while (flag){
        reverse(nums.begin()+(fa-1), nums.begin()+(fas));
        reverse(nums.begin()+(fb-1), nums.begin()+(fbs));
        cnt++;
        bool next = true;
        for (int i = 1; i<=N; i++){
            if (nums[i-1]!=i){
                next=false;
                break;
            }
        }
        if (next==true){
            flag=false;
            break;
        }
    }
    int total = K%cnt;
    for (int i = 0; i<total; i++){
        reverse(nums.begin()+(fa-1), nums.begin()+(fas));
        reverse(nums.begin()+(fb-1), nums.begin()+(fbs));        
    }
    for (int i = 0; i<N; i++){
        cout<<nums[i]<<endl;
    }
}