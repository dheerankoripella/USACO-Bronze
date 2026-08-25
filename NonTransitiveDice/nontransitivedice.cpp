#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int T;
    cin>>T;
    while (T--){
        vector<int>diceA(4);
        vector<int>diceB(4);
        for (int i = 0; i<4; i++){
            cin>>diceA[i];
        }
        for (int i = 0; i<4; i++){
            cin>>diceB[i];
        }
        bool winDiceA = false;
        bool winDiceB = false;
        bool flag = true;

        int cntA = 0;
        int cntB = 0;
        for (int i = 0; i<4; i++){
            for (int j = 0; j<4; j++){
                if (diceA[i]>diceB[j]){
                    cntA++;
                }else if ((diceA[i]<diceB[j])){
                    cntB++;
                }
            }
        }
        if (cntA>cntB){
            winDiceA = true;
        }
        if (cntA<cntB){
            winDiceB = true;
        }
        if (winDiceA == false && winDiceB == false){
            flag = false;
        }
        bool win = false;
        if (flag != false && win == false){
            for (int i = 1; i<=10; i++){
                for (int j = 1; j<=10; j++){
                    for (int k = 1; k<=10; k++){
                        for (int p = 1; p<=10; p++){
                            cntA = 0;
                            cntB = 0;
                            int cntC = 0;
                            vector<int>diceC(4);
                            diceC[0]=i;
                            diceC[1]=j;
                            diceC[2]=k;
                            diceC[3]=p;
                            for (int n = 0; n<4; n++){
                                for (int u = 0; u<4; u++){
                                    if (diceC[n]>diceA[u]){
                                        cntC++;
                                    }
                                    if (diceC[n]<diceA[u]){
                                        cntA++;
                                    }
                                }
                            }
                            if (cntC>cntA && winDiceA == true || cntC<cntA && winDiceA == false){
                                cntC = 0;
                                for (int n = 0; n<4; n++){
                                    for (int u = 0; u<4; u++){
                                        if (diceC[n]>diceB[u]){
                                            cntC++;
                                        }
                                        if (diceC[n]<diceB[u]){
                                            cntB++;
                                        }                                    
                                    }
                                }  
                                if (cntC<cntB && winDiceB == false || cntC>cntB && winDiceB == true){
                                    win = true;
                                }                        
                            }


                            
                        }  
                    }  
                }
            }
        }
        if (flag == false || win == false){
            cout<<"no"<<endl;
        }else{
            cout<<"yes"<<endl;
        }
    }


}