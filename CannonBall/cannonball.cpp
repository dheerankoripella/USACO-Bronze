#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int amount, startingCord;
    cin>>amount>>startingCord;

    vector<vector<int>>vec(amount, vector<int>(2));

    for (int i = 0; i<amount; i++){
        for (int j = 0; j<2; j++){
            cin>>vec[i][j];
        }
    }
    bool flag = true;
    int power = 1;
    int targetsBroken = 0;
    bool forwardOrBack = true;
    startingCord--;
    while (true){
        if (startingCord>=amount || startingCord<0){
            cout<<targetsBroken<<endl;
            break;
        }

        if (vec[startingCord][0]==1){
            if (power>=vec[startingCord][1]){
                targetsBroken++;
                vec[startingCord][1]=INT_MAX;
            }
            if (forwardOrBack==true){
                startingCord+=power;
            }else{
                startingCord-=power;
            }       
        } else {
            power+=vec[startingCord][1];
            forwardOrBack=!forwardOrBack;
            if (forwardOrBack==true){
                startingCord+=power;
            }else{
                startingCord-=power;
            }
        }
    }
}