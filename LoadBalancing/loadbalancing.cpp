#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("balancing.in", "r", stdin);
    freopen("balancing.out", "w", stdout);

    int N, maxB;
    cin>>N>>maxB;

    vector<int>possibleX(N);
    vector<int>possibleY(N);
    for (int i = 0; i<N; i++){
        int x, y;
        cin>>x>>y;
        possibleX[i]=x; //lines x+1
        possibleY[i]=y; //lines y+1
    }
    int minAll = INT_MAX;
    for (int i = 0; i<N; i++){
        for (int k = 0; k<N; k++){
            int NP_quad = 0;
            int PP_quad = 0;
            int NN_quad = 0;
            int PN_quad = 0;
            int maxOfAll = 0;
            int vx = possibleX[i]+1;
            int hy = possibleY[k]+1;
            for (int j = 0; j<N; j++){
                if (possibleX[j]<vx && possibleY[j]>hy){
                    NP_quad+=1;
                }
                if (possibleX[j]>vx && possibleY[j]>hy){
                    PP_quad+=1;
                }
                if (possibleX[j]<vx && possibleY[j]<hy){
                    NN_quad+=1;
                }
                if (possibleX[j]>vx && possibleY[j]<hy){
                    PN_quad+=1;
                }
            }
            maxOfAll = max({NP_quad, PP_quad, NN_quad, PN_quad});
            minAll = min(minAll, maxOfAll);
        }
    }
    cout<<minAll;
}