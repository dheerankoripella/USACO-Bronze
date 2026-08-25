#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while(T--){
        int amount, querries;
        cin>>amount>>querries;

        vector<int>vecA(amount);
        vector<int>vecB(amount);

        for (int i = 0; i<amount; i++){
            cin>>vecA[i];
        }
        for (int i = 0; i<amount; i++){
            cin>>vecB[i];
        }
        vector<int>greatestValues(amount);
        for (int j = amount-1; j>=0; j--){
            if (j+1==amount){
                if (vecB[j]>vecA[j]){
                    vecA[j]=vecB[j];
                } else {
                    vecA[j]=vecA[j];
                }
                continue;
            }
            if (vecA[j]>=vecA[j+1]&&vecA[j]>=vecB[j]){
                vecA[j]=vecA[j];
                continue;
            }
            if (vecA[j+1]>vecB[j]){
                vecA[j]=vecA[j+1];
            } else {
                vecA[j]=vecB[j];
            }
        }
        // for (int i = 0; i<querries; i++){
        //     int L, R;
        //     cin>>L>>R;
        //     int sum = 0;
        //     for (int j = L-1; j<R; j++){
        //         sum+=vecA[j];
        //     }  
        //     cout<<sum<<" ";
        // }
        // cout<<endl;
        // prefix sums (NEW)
        vector<long long> pref(amount + 1, 0);
        for (int i = 0; i < amount; i++) {
            pref[i + 1] = pref[i] + vecA[i];
        }

        // queries
        while (querries--) {
            int L, R;
            cin >> L >> R;
            cout << pref[R] - pref[L - 1] << " ";
        }
        cout << "\n";
    
    }
}