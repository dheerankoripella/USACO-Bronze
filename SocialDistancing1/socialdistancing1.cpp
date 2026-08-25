#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    // freopen("socdist1.in", "r", stdin);
    // freopen("socdist1.out", "w", stdout);
    int N;
    cin>>N;

    string nums;

    cin>>nums;
    
    int maxNums = 0;
    int cnt = 0;
    int currIndex = 0;
    int indexOfMax = 0;
    int occur = 0;
    for (int i = 0; i<N; i++){
        if (nums[i]=='1'){
            cnt++;
            if (cnt>maxNums){
                maxNums=cnt;
                indexOfMax=currIndex;   
            }
            if (occur==0){
                currIndex = i;
                occur = 1;
                continue;
            }
            cnt = 1;
            occur=0;
        }
        if (nums[i]=='0'){
            cnt++;
            continue;
        }
    }


    int secMaxNums = 0;
    int secCnt = 0;
    for (int i = 0; i<N; i++){
        if (i==indexOfMax){i+=maxNums-1;}
        if (i>N){
            break;
        }
        if (nums[i]=='1'){
            secCnt++;
            secMaxNums=max(secCnt, secMaxNums);
            secCnt = 1;
        }
        if (nums[i]=='0'){
            secCnt++;
            continue;
        }
    }
    int finalNum = 0;
    if (secMaxNums>2){
        if (secMaxNums%2==0){
            finalNum = (secMaxNums-2)/2;
        }else{
            finalNum = (secMaxNums-1)/2;
        }
    }else{
        finalNum=1;
    }
    if (maxNums > (secMaxNums-2)*3){
        if (maxNums%2==0){
            finalNum=(maxNums-1)/3;
        }else{
            finalNum=(maxNums-1)/3;
        }
        
    }
    cout<<finalNum;

}