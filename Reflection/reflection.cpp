// #include <bits/stdc++.h>
// using namespace std;
// //misunderstood problem completly messed up
// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// 	ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int dimensions, updates;
//     int count = 0;
//     cin>>dimensions>>updates;

//     vector<vector<char>> matrix(dimensions, vector<char>(dimensions));

//     for (int i = 0; i<dimensions; i++){
//         for (int j = 0; j<dimensions; j++){
//             cin>>matrix[i][j];
//         }
//     }

//     vector<vector<char>> matrixCopy = matrix;

//     for (int loops = 0; loops<updates; loops++){
//         int x, y;
//         cin>>x>>y;
//         x--;
//         y--;
//         if (matrixCopy[x][y]=='.'){
//             matrixCopy[x][y]='#';
//         } else {
//             matrixCopy[x][y]='.';
//         }

//     }

//     for (int i = 0; i<dimensions; i++){
//         for (int j = 0; j<dimensions; j++){
//             if (matrix[i][j]!=matrixCopy[i][j]){
//                 count++;
//                 cout<<count<<endl;
//             }
//         }
//     }

// }

#include <bits/stdc++.h>
using namespace std;
//made correct observation, but solved wrong question but got reflection part
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int dimensions, updates;
    cin>>dimensions>>updates;

    vector<vector<char>> vec(dimensions, vector<char>(dimensions));

    for (int i = 0; i<dimensions; i++){
        for (int j = 0; j<dimensions; j++){
            cin>>vec[i][j];
        }
    }

    vector<vector<char>> vecCopy = vec;
    int count = 0;
    for (int i = 0; i<dimensions; i++){
        for (int j = 0; j<dimensions; j++){
            count = 0;
            if (i>=dimensions/2 || j>=dimensions/2){
                continue;
            }
            if (vec[i][j]=='.'){

            }else{
                count+=1;
            }
            if (vec[dimensions-1-i][j]=='.'){
                
            }else{
                count+=1;
            }
            if (vec[i][dimensions-1-j]=='.'){
                
            }else{
                count+=1;
            }
            if (vec[dimensions-1-i][dimensions-1-j]=='.'){
                
            }else{
                count+=1;
            }
            if (count>=2){
                vecCopy[i][j]='#';
                vecCopy[dimensions-1-i][j]='#';
                vecCopy[i][dimensions-1-j]='#';
                vecCopy[dimensions-1-i][dimensions-1-j]='#';
            }else{
                vecCopy[i][j]='.';
                vecCopy[dimensions-1-i][j]='.';
                vecCopy[i][dimensions-1-j]='.';
                vecCopy[dimensions-1-i][dimensions-1-j]='.';   
            }
        }
    }
    int finalCount = 0;
    for (int i = 0; i<dimensions; i++){
        for (int j = 0; j<dimensions; j++){
            if (vecCopy[i][j]!=vec[i][j]){
                finalCount+=1;
            }
        }
    }
    for (int k = 0; k<updates; k++){
        int L, R;
        cin>>L>>R;
        L--;
        R--;
        if (vec[L][R]=='#'){
            vec[L][R]='.';
        }else{
            vec[L][R]='#';
        }
        if (vec[L][R]==vecCopy[L][R]){
            finalCount-=1;
        }else{
            finalCount+=1;
        }
                
        cout<<finalCount<<endl;
    }

    for (int i = 0; i<dimensions; i++){
        for (int j = 0; j<dimensions; j++){
            cout<<vecCopy[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i = 0; i<dimensions; i++){
        for (int j = 0; j<dimensions; j++){
            cout<<vec[i][j]<<" ";
        }
        cout<<endl;
    }
}