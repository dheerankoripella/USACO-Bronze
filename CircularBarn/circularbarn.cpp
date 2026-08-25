#include <bits/stdc++.h>
using namespace std;
//LETS GOOO, 45 MINUTES ALL PASSED
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("cbarn.in", "r", stdin);
    freopen("cbarn.out", "w", stdout);

    int amount;
    cin>>amount;

    vector<int> roomSize(amount);
    int sum = 0;
    for (int i = 0; i<amount; i++){
        cin>>roomSize[i];
        sum+=roomSize[i];
    }
    int leastDistance = INT_MAX;
    int currentDistance = 0;
    int count = 0;
    int copySum = sum;
    for (int i = 0; i<amount; i++){
        int j = i;
        copySum = sum;
        count = 0;
        currentDistance = 0;
        while (true){
            if (count==amount){
                leastDistance=min(leastDistance, currentDistance);
                break;
            }
            if (j>amount-1){
                j=0;
            }
            currentDistance+=copySum-roomSize[j];
            copySum -= roomSize[j];
            j++;
            count++;
        }
    }
    cout<<leastDistance;
}
