#include <bits/stdc++.h>
using namespace std;
//misunderstood problem completly messed up
//attempt 2 and few months later for 9/12 but made dumb out of bounds mistake --> fixed then 12/12

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;

    while (T--){
        int dimensions, R, D;
        cin>>dimensions>>R>>D;
        vector<vector<char>>all(dimensions, vector<char>(dimensions));
        for (int i = 0; i<dimensions; i++){
            for (int j = 0; j<dimensions; j++){
                cin>>all[i][j];
            }
        }
        bool ifZero = false;
        if (R == 0 && D == 0){
            ifZero = true;
        
        }
        
        if (ifZero){
            int allZeros = 0;
            for (int i = 0; i<dimensions; i++){
                for (int j = 0; j<dimensions; j++){
                    if (all[i][j]=='G' || all[i][j]=='B'){
                        allZeros++;
                    }
                }
            }  
            cout<<allZeros<<endl; 
            continue;
        }
        bool possible = true;
        int cnt = 0;
        for (int i = 0; i<dimensions; i++){
            for (int j = 0; j<dimensions; j++){
                if (all[i][j] == 'B'){
                    int up, leftPos;
                    up = i-D;
                    leftPos = j-R;
                    if (up < 0 || leftPos < 0){
                        possible = false;
                        break;
                    } 
                    if (all[up][leftPos] == 'W'){
                        possible = false;
                    }
                    if (all[up][leftPos] == 'G'){
                        all[up][leftPos] = 'W';
                        all[i][j] = 'G';
                        cnt++;
                    }

                }
            }
        }
        for (int i = 0; i<dimensions; i++){
            for (int j = 0; j<dimensions; j++){
                if (all[i][j] == 'G'){
                    all[i][j] = 'W';
                    if (i + D < dimensions && j + R < dimensions){
                        if (all[i+D][j+R] == 'G'){
                            all[i+D][j+R] = 'W';
                        }
                    }

                    cnt += 1;
                }

                if (all[i][j] == 'B'){
                    possible = false;
                }      
            }
        }
        if (possible){
            cout<<cnt<<endl;
        }else{
            cout<<-1<<endl;                
        }
            
        

    }

    


}