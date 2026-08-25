#include<bits/stdc++.h>
using namespace std;
//8/10
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);

    int N;
    cin>>N;
    vector<long long>cows(N);
    for (int i = 0; i<N; i++){
        cin>>cows[i];
    }
    sort(cows.begin(), cows.end());
    int maxCount = 1;

    for (int i = 0; i<N; i++){
        int left = i;
        int right = i;
        int skip = 1;
        int curr = 1;
        bool leftFlag = true;
        bool rightFlag = true;
        while (leftFlag||rightFlag){
            if(left-1<0){
                leftFlag=false;   
            }
            if(leftFlag==true){
                for (int k = 0; k<skip; k++){
                    if (cows[left-1]+skip>=cows[left]){ //5 6 8 skip = 1
                        curr+=1;
                        left-=1;   
                        if(left-1<0){
                            leftFlag=false;
                            break;   
                        }
                    }else{
                        leftFlag=false;
                        break;
                    }
                }
            }
            if(right+1>N-1){
                rightFlag=false;
            }
            if(rightFlag==true){
                for (int k = 0; k<skip; k++){
                    if (cows[right+1]-skip<=cows[right]){ //5 6 9 skip=1
                        curr+=1; 
                        right+=1; 
                        if(right+1>N-1){
                            rightFlag=false;
                            break;
                        }     
                    }else{
                        rightFlag=false;
                        break;
                    }
                }
                
            }
            
            skip+=1;
        }
        maxCount=max(maxCount, curr);
    }
    cout<<maxCount;
}