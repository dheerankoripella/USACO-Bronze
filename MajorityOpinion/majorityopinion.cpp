#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while(T--){
        int amount;
        cin>>amount;
        vector<int>vec(amount);
        for (int i = 0; i<amount; i++){
            cin>>vec[i];
        }
        set<int>nonRepeat;
        for (int i = 0; i<amount-1; i++){
            if (vec[i]==vec[i+1]){
                nonRepeat.insert(vec[i]);
            }
            if (i<amount-2){
                if (vec[i]==vec[i+2]){
                    nonRepeat.insert(vec[i]);
                }
            }
        }
        if (nonRepeat.empty()){
            cout<<-1<<endl;
            continue;
        } 
        // sort(nonRepeat.begin(), nonRepeat.end());
        int k = 0;
        for (int element : nonRepeat){
            if (k == nonRepeat.size()-1){
                cout<<element<<endl;
                break;
            }
            cout<<element<<" ";
            k++;
        }

    }
}