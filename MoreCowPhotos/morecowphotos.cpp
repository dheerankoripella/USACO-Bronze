#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;
    while(T--){
        int N;
        cin>>N;

        vector<int>freq(N);
        for (int i = 0; i<N; i++){
            int element;
            cin>>element;
            freq[element-1]++;
        }
        int maxIndex = 0;
        int cnt = 0;
        for (int i = N-1; i>=0; i--){
            if (freq[i]>=1){
                maxIndex=i;
                cnt+=1;
                break;
            }
            freq[i]=0;
        }

        for (int i = 0; i<maxIndex; i++){
            if (freq[i]>=2){
                cnt+=2;
            }
        }
        

        cout<<cnt<<endl;
        
        
    }
}