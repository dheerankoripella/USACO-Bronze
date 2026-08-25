#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;
    
    while (T--){
        int N;
        cin>>N;
        vector<vector<char>>fullGrid(N, vector<char>(N));
        for (int i = 0; i<N; i++){
            for (int j = 0; j<N; j++){
                cin>>fullGrid[i][j];
            }
        }

        int K;
        cin>>K;
        vector<vector<char>>stamp(K, vector<char>(K));
        for (int i = 0; i<K; i++){
            for (int j = 0; j<K; j++){
                cin>>stamp[i][j];
            }
        }
        vector<vector<char>>finalGrid(N, vector<char>(N, '.'));
        for (int turns = 0; turns<4; turns++){
            for (int i = 0; i<=N-K; i++){
                for (int j = 0; j<=N-K; j++){
                    bool keepCheck = true;
                    // as stamps
                    int otherx = 0;
                    int othery = 0;
                    for (int y = i; y<=K+i-1; y++){
                        otherx = 0;
                        for (int x = j; x<=K+j-1; x++){
                            if (fullGrid[y][x] == '.' && stamp[othery][otherx] == '*'){
                                keepCheck=false;
                            }
                            otherx++;
                        }
                        othery++;
                    }

                    // if (keepCheck){
                    //     for (int y = i; y<=K+i-1; y++){
                    //         for (int x = j; x<=K+j-1; x++){
                    //             if (fullGrid[y][x]=='*'){
                    //                 finalGrid[y][x]=fullGrid[y][x];
                    //             }
                             
                    //         }
                    //     }                        
                    // }

                    if (keepCheck){
                        for (int y = i; y<=K+i-1; y++){
                            int othery_local = y - i;
                            for (int x = j; x<=K+j-1; x++){
                                int otherx_local = x - j;
                                if (stamp[othery_local][otherx_local]=='*'){
                                    finalGrid[y][x]='*';
                                }
                            }
                        }
                    }
                }
            }
            ///////////////////
            // for (int i = 0; i < N; i++) {
            //     for (int j = 0; j < N; j++) {
            //         cout<<finalGrid[i][j]<<" ";
            //     }
            //     cout<<endl;
            // }
            // cout<<endl;
            // cout<<endl;
            ////////////////
            vector<vector<char>>rotation(K, vector<char>(K));
            for (int i = 0; i < K; i++) {
                for (int j = 0; j < K; j++) {
                    rotation[j][K - 1 - i] = stamp[i][j];
                }
            }
            for (int i = 0; i < K; i++) {
                for (int j = 0; j < K; j++) {
                    stamp[i][j] = rotation[i][j];
                }
            }

            // for (int i = 0; i < K; i++) {
            //     for (int j = 0; j < K; j++) {
            //         cout<<stamp[i][j]<<" ";
            //     }
            //     cout<<endl;
            // }
            // cout<<endl;
            // cout<<endl;
        }
        bool done = true;
        for (int i = 0; i<N; i++){
            for (int j = 0; j<N; j++){
                if (finalGrid[i][j]!=fullGrid[i][j]){
                    done = false;
                }
            }
        }
        if (done){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }

    }
}