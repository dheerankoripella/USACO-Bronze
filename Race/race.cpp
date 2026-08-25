#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("race.in", "r", stdin);
    freopen("race.out", "w", stdout);

    int distance, K;
    cin>>distance>>K;

    while (K--){
        int endSpeed;
        cin>>endSpeed;
        int totalAccumulated = 0;
        int curr = 0;
        int cnt = 0;
        while (totalAccumulated<distance){
            curr+=1;
            if (curr>=endSpeed && totalAccumulated<distance){
                totalAccumulated+=curr*2;
                if (totalAccumulated-(curr-1)>=distance){
                    cnt+=1;
                    totalAccumulated-=curr;
                }else{
                    cnt+=2;
                }
            }else{
                totalAccumulated+=curr;
                cnt+=1;
            }
        }
        cout<<cnt<<endl;
    }

}