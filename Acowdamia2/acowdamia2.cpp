#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int K, N;
    cin>>K>>N;
    map<string, vector<char>>choices;
    vector<string>original(N);

    for (int i = 0; i<N; i++){
        cin>>original[i];
        for (int j = 0; j<N; j++){
            if (i==j){
                choices[original[i]].push_back('B');
            }else{
                choices[original[i]].push_back('?');
            }
            
        }
    }
    // for (int c = 0; c<N; c++){
    //     for (int j = 0; j<N; j++){
    //         int idx = 0;
    //         if (j==c){continue;}
    //         if (original[c]>original[j] && c<j){
    //             idx=0;
    //             for (int p = 0; p<N; p++){
    //                 if(original[p]==original[j]){
    //                     break;
    //                 }
    //                 idx++;
    //             }
    //             choices[original[c]][j] = '0';  // c is junior to j
    //             choices[original[j]][c] = '1';  // j is senior to c
    //         }
    //         if (original[c]<original[j] && c>j){
    //             idx=0;
    //             for (int p = 0; p<N; p++){
    //                 if(original[p]==original[j]){
    //                     break;
    //                 }
    //                 idx++;
    //             }
    //             choices[original[c]][j] = '1';  // c is senior to j
    //             choices[original[j]][c] = '0';  // j is junior to c
    //         }
            
    //     }
    // }
    vector<string>newOnes(N);
    for (int i = 0; i<K; i++){
        for (int k = 0; k<N; k++){
            cin>>newOnes[k];
        }
        for (int c = 0; c<N; c++){
            bool hasBreak = false;
            for (int j = 0; j<N; j++){
                if (j == c){ hasBreak = false; continue; }
                if (j > c && newOnes[j-1] > newOnes[j]) hasBreak = true;
                if (j > c && hasBreak){
                    int ij = find(original.begin(), original.end(), newOnes[j]) - original.begin();
                    int ic = find(original.begin(), original.end(), newOnes[c]) - original.begin();
                    choices[newOnes[c]][ij]='0';
                    choices[newOnes[j]][ic]='1';
                }
            }
        }
        // for (int c = 0; c<N; c++){
        //     for (int j = 0; j<N; j++){
        //         int idx = 0;
        //         if (j==c){continue;}
        //         if (newOnes[c]>newOnes[j] && c<j){
        //             idx=0;
        //             for (int p = 0; p<N; p++){
        //                 if(original[p]==newOnes[j]){
        //                     break;
        //                 }
        //                 idx++;
        //             }
        //             choices[original[c]][idx]='0';
        //             choices[original[j]][c]='1';
        //         }
        //         if (newOnes[c]<newOnes[j] && c>j){
        //             idx=0;
        //             for (int p = 0; p<N; p++){
        //                 if(original[p]==newOnes[j]){
        //                     break;
        //                 }
        //                 idx++;
        //             }
        //             choices[original[c]][idx]='1';
        //             choices[original[j]][c]='0'; 
        //         }
                
        //     }
        // }
    }

    for (int i = 0; i < N; i++) {
        for (char c : choices[original[i]]) {
            cout << c;
        }
        cout << endl;
    }


}