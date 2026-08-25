#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    vector<vector<char>>key(3, vector<char>(3));
    vector<vector<char>>choice(3, vector<char>(3));
    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            cin>>key[i][j];
        }
    }
    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            cin>>choice[i][j];
        }
    }
    int fullCorrect = 0;
    int partialCorrect = 0;

    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            if (key[i][j]==choice[i][j]){
                fullCorrect++;
                key[i][j]='1';
                choice[i][j]='2';
                continue;
            }
        }
    }
    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            bool flag = true;
            for (int k = 0; k<3; k++){
                for (int p = 0; p<3; p++){
                    if (key[i][j]==choice[k][p] && flag){
                        partialCorrect++;
                        key[i][j]='3';
                        choice[k][p]='4';
                        flag==false;
                        break;
                    }
                }
            }
        }
    }
    cout<<fullCorrect<<endl<<partialCorrect;
}