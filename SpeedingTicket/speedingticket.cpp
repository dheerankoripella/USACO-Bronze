#include <bits/stdc++.h>
using namespace std;
//I DID IT, 43 MINUTES
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);

    int roadLimitsAmount, bessieSpeedAmount;
    cin>>roadLimitsAmount>>bessieSpeedAmount;

    vector<vector<int>> roadLimits(roadLimitsAmount, vector<int>(2));
    vector<vector<int>> bessieSpeed(bessieSpeedAmount, vector<int>(2));

    for (int i = 0; i<roadLimitsAmount; i++){
        for (int j = 0; j<2; j++){
            cin>>roadLimits[i][j];
        }
    }
    for (int i = 0; i<bessieSpeedAmount; i++){
        for (int j = 0; j<2; j++){
            cin>>bessieSpeed[i][j];
        }
    }

    int i = 0;
    int j = 0;
    int maxOver = 0;
    int curr = 0;
    while (true){
        if (bessieSpeed[i][0]<roadLimits[j][0]){
            curr = bessieSpeed[i][1]-roadLimits[j][1];
            maxOver = max(maxOver, curr);
            if (roadLimits[j][0]-bessieSpeed[i][0]<=0){
                bessieSpeed[i][0]-=roadLimits[j][0];
                j++;
            } else {
                roadLimits[j][0]-=bessieSpeed[i][0];
                i++;
            }
            // roadLimits[j][0]-=bessieSpeed[i][0];

        } 
        if (bessieSpeed[i][0]>roadLimits[j][0]) {
            curr = bessieSpeed[i][1]-roadLimits[j][1];
            maxOver = max(maxOver, curr);
            if (bessieSpeed[i][0]-roadLimits[j][0]<=0){
                roadLimits[j][0]-=bessieSpeed[i][0];
                i++;
            } else {
                bessieSpeed[i][0]-=roadLimits[j][0];
                j++;
            }

        }
        if (bessieSpeed[i][0]==roadLimits[j][0]){
            curr = bessieSpeed[i][1]-roadLimits[j][1];
            maxOver = max(maxOver, curr);
            i++;
            j++;
        }
        if (i==bessieSpeedAmount && j==roadLimitsAmount){
            cout<<maxOver;
            break;
        }
        
    }
    
}