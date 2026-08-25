#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);

    int rows, columns;
    cin>>rows>>columns;

    vector<vector<char>>infected(rows, vector<char>(columns));
    vector<vector<char>>clean(rows, vector<char>(columns));

    for (int i = 0; i<rows; i++){
        for (int j = 0; j<columns; j++){
            cin>>infected[i][j];
        }
    }

    for (int i = 0; i<rows; i++){
        for (int j = 0; j<columns; j++){
            cin>>clean[i][j];
        }
    }
    int cnt = 0;
    // for (int i = 0; i<columns; i++){
    //     bool flag = true;
    //     char curr = clean[0][i];
    //     for (int j = 0; j<rows; j++){
    //         if (curr==clean[j][i]){

    //         }else{
    //             flag = false;
    //         }
    //     }
        
    //     if (flag==true){
    //         bool newFlag = true;
    //         for (int k = 0; k<rows; k++){
    //             if (infected[k][i]!=curr){

    //             }else{
    //                 newFlag=false;
    //                 break;
    //             }
    //         }
    //         if (newFlag==true){
    //             cnt++;
    //         }
    //     }
    //     // if (clean[0][i]==clean[1][i]==clean[2][i]){
    //     //     if (infected[0][i] != clean[0][i] && infected[1][i]!=clean[0][i] && infected[2][i] != clean[0][i]){
    //     //         cnt++;
    //     //     }
    //     // }
    // }
    for (int i = 0; i<columns; i++){
        bool flag = true;
        
        for (int k = 0; k<rows; k++){
            char curr = clean[k][i];
            for (int j = 0; j<rows; j++){
                if (curr!=infected[j][i]){

                }else{
                    flag = false;
                }
            }
        }
        if (flag==true){
            cnt++;
        }
    }
    cout<<cnt<<endl;

}