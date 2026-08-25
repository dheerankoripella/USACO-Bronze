#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T; 
    cin>>T;

    while(T--){
        int amount, moves;
        cin>>amount>>moves;

        string s;
        cin>>s;

        char t = 'G';
        int count = 0;
        string emptyStr(amount, '.');
        int i = 0;
        while(i<amount){
            if (s[i]==t){
                int bestPos=min(i+moves, amount-1);
                while(bestPos>=0 && emptyStr[bestPos]!='.'){
                    bestPos--;
                }
                count++;
                emptyStr[bestPos]=t;
                i = bestPos+moves+1;
            }else{
                i++;
            }
        }
        t = 'H';
        i=0;
        while(i<amount){
            if (s[i]==t){
                int bestPos=min(i+moves, amount-1);
                while(bestPos>=0 && emptyStr[bestPos]!='.'){
                    bestPos--;
                }
                count++;
                emptyStr[bestPos]=t;
                i = bestPos+moves+1;
            }else{
                i++;
            }
        }
        cout<<count<<endl;
        cout<<emptyStr<<endl;
    }
}