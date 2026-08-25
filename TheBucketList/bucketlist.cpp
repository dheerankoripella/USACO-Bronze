#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("blist.in", "r", stdin);
    freopen("blist.out", "w", stdout);
    int N;
    cin>>N;
    int curr = 0;
    int maxT = 0;
    vector<int> current(1001);
    for (int i = 0; i<N; i++){
        int start, end, amount;
        cin>>start>>end>>amount;

        current[start]+=amount;
        current[end]-=amount;
    }
    for (int loops = 0; loops<1001; loops++){
        curr+=current[loops];
        maxT = max(curr, maxT);

        
    }
    cout<<maxT;
    
    

}

//FAIL, RESTART
// int main(){
//     // freopen("input.txt", "r", stdin);
//     // freopen("output.txt", "w", stdout);
//     freopen("blist.in", "r", stdin);
//     freopen("blist.out", "w", stdout);
//     int N;
//     cin>>N;
//     vector<vector<int>> vec (N, vector<int>(N));
//     vector<int>bucket(N);
//     for (int i = 0; i<N; i++){
//         for (int j = 0; j<N; j++){
//             cin>>vec[i][j];

//         }
//     }
//     for (int i = 0; i<N; i++){
//         for (int j = 0; j<N; j++){
//             if (vec[i][0]<vec[j][0]){
//                 swap(vec[j], vec[i]);
//             }
//         }
//     }


//     for (int i = 0; i<N; i++){
//         for (int j = 0; j<N; j++){
//             if (vec[i][1]<vec[j][0]){
//                 vec[j][2] -= vec[i][2];
//                 if (vec[j][2]<0){
//                     vec[j][2]=0;
//                 }
//                 break;
//             }
//         }
//     }

    
//     int sum = 0;
//     for (int i=0; i<N; i++){
//         sum+=vec[i][2];
//     }
//     cout<<sum;
// }