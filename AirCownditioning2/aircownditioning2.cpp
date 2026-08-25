#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, M;
    cin>>N>>M;
    vector<int>original(101, 0);
    for (int i = 0; i<N; i++){
        int start, end, amount;
        cin>>start>>end>>amount;
        start--;
        end--;
        for (int k = start; k<=end; k++){
            if (amount>original[k]){
                original[k]=amount;
            }
        }
    }
    vector<vector<int>>all(M, vector<int>(4));
    for (int k = 0; k<M; k++){
        for (int p = 0; p<4; p++){
            int num;
            cin>>num;
            all[k][p]=num;
        }
    }
    int minPrice = INT_MAX;
    for (int i = 0; i<(1<<M); i++){
        vector<int>tryAll;
        vector<int>compare(101, 0);
        int price = 0;
        int x = i;
        for (int k = 0; k<M; k++){
            if (x%2==0){
                tryAll.push_back(k);
            }
            x/=2;
        }
        for (int element : tryAll){
            int start = all[element][0];
            int end = all[element][1];
            start--;
            end--;
            int increase = all[element][2];
            int cost = all[element][3];
            for (int c = start; c<=end; c++){
                compare[c]+=increase;    
            }
            price+=cost;
        }
        bool isTrue = true;

        for (int k = 0; k<101; k++){
            if (compare[k]<original[k]){
                isTrue=false;
                break;
            }
        }
        if (isTrue == true){
            minPrice = min(minPrice, price);
        }
    }
    cout<<minPrice<<endl;

}