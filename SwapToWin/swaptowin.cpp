#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//doesn't work
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testcases;
    cin>>testcases;
    while (testcases--){
        int amount, length;
        cin>>amount>>length;
        string sample;
        cin>>sample;

        vector<vector<char>>allStr(amount, vector<char>(length));

        for (int i = 0; i<amount; i++){
            for (int j = 0; j<length; j++){
                cin>>allStr[i][j];
            }
        }
        int count = 0;
        
        vector<int>choices;
        for (int i = 0; i<length; i++){
            bool found = false;
            while (found==false){
                if (sample[i]==allStr[0][i]){
                    found=true;
                    break;
                }
                if (sample[i]!=allStr[0][i]){
                    for (int j = 0; j<amount; j++){
                        if(allStr[j][i]==sample[i]){
                            count+=1;
                            choices.push_back(2);
                            choices.push_back(1);
                            choices.push_back(j+1);
                            choices.push_back(i+1);
                            swap(allStr[0][i], allStr[j][i]);
                            found = true;
                            break;
                        }
                    }
                }
                if (found == false){
                    int k = i;
                    for (int j = 0; j<length; j++){
                        if (sample[i]==allStr[i][j]){
                            count+=1;
                            choices.push_back(1);
                            choices.push_back(1);
                            choices.push_back(i+1);
                            choices.push_back(j+1);
                            swap(allStr[i][j], allStr[k][j]);
                            break;
                        }else{
                            k++;
                        }
                    }   
                     
                }
            }
        }
        cout<<count<<endl;
        int j = 0;
        for (int i = 0; i<choices.size(); i++){
            if (j==4){
                cout<<endl;
                j=0;
            }
            cout<<choices[i]<<" ";
            j++;

        }
    }
}