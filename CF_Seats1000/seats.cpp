#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while(T--){
        int amount;
        cin>>amount;
        
        int cnt = 0;
        string seats;
        cin>>seats;
        if (seats.size()<=2){
            cout<<seats.size()<<endl;
            continue;
        }
        for (int i = 1; i<=amount; i++){
            if (seats[i]=='1'){
                cnt+=1;
            }
            if (seats[i-1]=='0' && seats[i]=='0' && seats[i+1]=='0'){
                cnt+=1;
                seats[i]='1';
                i+=3;
            }
        }
        // if (seats[amount-2]=='0'&&seats[amount-1]=='0'){
        //     cnt++;
        // }

        cout<<cnt<<endl;
        
    }
}