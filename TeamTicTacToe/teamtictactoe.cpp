#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("tttt.in", "r", stdin);
    freopen("tttt.out", "w", stdout);

    vector<vector<char>>board(3, vector<char>(3));
    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            cin>>board[i][j];
        }
    }

    set<char>singleCnt;
    set<pair<char, char>>teamCnt;

    for(int i = 0; i<3; i++){
        if (board[i][0]==board[i][1] && board[i][1]==board[i][2]){
            singleCnt.insert(board[i][0]);
            continue;
        }
        if (board[i][0]==board[i][1] && board[i][0]!=board[i][2]){
            char a = board[i][0], b = board[i][2];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }else if (board[i][0]==board[i][2] && board[i][0]!=board[i][1]){
            char a = board[i][0], b = board[i][1];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }else if (board[i][1]==board[i][2] && board[i][1]!=board[i][0]){
            char a = board[i][1], b = board[i][0];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }
    }

    for(int i = 0; i<3; i++){
        if (board[0][i]==board[1][i] && board[1][i]==board[2][i]){
            singleCnt.insert(board[0][i]); // FIXED
            continue;
        }
        if (board[0][i]==board[1][i] && board[0][i]!=board[2][i]){
            char a = board[0][i], b = board[2][i];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }else if(board[0][i]==board[2][i] && board[0][i]!=board[1][i]){
            char a = board[0][i], b = board[1][i];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }else if (board[1][i]==board[2][i] && board[1][i]!=board[0][i]){
            char a = board[1][i], b = board[0][i];
            if(a > b) swap(a,b);
            teamCnt.insert({a,b});
        }
    }

    if (board[0][0]==board[1][1] && board[1][1]==board[2][2]){
        singleCnt.insert(board[0][0]);
    }else if (board[0][0]==board[1][1] && board[0][0]!=board[2][2]){
        char a = board[0][0], b = board[2][2];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }else if(board[0][0]==board[2][2] && board[0][0]!=board[1][1]){
        char a = board[0][0], b = board[1][1];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }else if(board[1][1]==board[2][2] && board[1][1]!=board[0][0]){
        char a = board[1][1], b = board[0][0];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }

    if (board[2][0]==board[1][1] && board[1][1]==board[0][2]){
        singleCnt.insert(board[2][0]);
    }else if (board[2][0]==board[1][1] && board[2][0]!=board[0][2]){
        char a = board[2][0], b = board[0][2];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }else if(board[2][0]==board[0][2] && board[2][0]!=board[1][1]){
        char a = board[2][0], b = board[1][1];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }else if(board[1][1]==board[0][2] && board[1][1]!=board[2][0]){
        char a = board[1][1], b = board[2][0];
        if(a > b) swap(a,b);
        teamCnt.insert({a,b});
    }

    cout<<singleCnt.size()<<endl<<teamCnt.size()<<endl;
}