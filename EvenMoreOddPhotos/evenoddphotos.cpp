#include <bits/stdc++.h>
using namespace std;
//10/11 close enough
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int N;
    cin>>N;

    vector<int>nums(N);
    int oddCnt = 0;
    int evenCnt = 0;
    for (int i = 0; i<N; i++){
        cin>>nums[i];
        if (nums[i]%2==1){
            oddCnt++;
        }else{
            evenCnt++;
        }
    }
    while(oddCnt>evenCnt){
        oddCnt-=2;
        evenCnt+=1;
        if (evenCnt+1==oddCnt){
            oddCnt-=2;
            break;
        }
    }
    cout<<min(oddCnt, evenCnt)+min(oddCnt, evenCnt)+1;
}