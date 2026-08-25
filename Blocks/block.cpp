#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;
    vector<vector<char>>letters(4, vector<char>(6));

    for (int i = 0; i<4; i++){
        for (int j = 0; j<6; j++){
            cin>>letters[i][j];
        }
    }

    for (int i = 0; i<N; i++){
        bool flag = false;
        string word;
        cin>>word;
        for (int j = 0; j<6; j++){
            for (int k = 0; k<6; k++){
                for (int l = 0; l<6; l++){
                    for (int p = 0; p<6; p++){
                        int cnt = 0;
                        bool first = true;
                        bool second = true;
                        bool third = true;
                        bool fourth = true;
                        for (int n = 0; n<word.size(); n++){
                            if (letters[0][j] == word[n] && first){
                                cnt++;
                                first = false;
                                continue;
                            }
                            if (letters[1][k] == word[n] && second){
                                cnt++;
                                second = false;
                                continue;
                            }
                            if (letters[2][l] == word[n] && third){
                                cnt++;
                                third = false;
                                continue;
                            }
                            if (letters[3][p] == word[n] && fourth){
                                cnt++;
                                fourth = false;
                                continue;
                            }
                
                        }
                        if (cnt>=word.size()){
                            flag = true;
                        }
                        

                    } 
                }   
            }  
        }
        if (flag == true){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }

    }
}