#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int amount;
        cin>>amount;
        int i = 0;
        int r = 0;
        int l = 0;
        if (amount%2==1){
            r = amount/2+1;
            l = amount/2;
        } else {
            r = amount/2;
            l = amount/2;
        }
        vector<int>fvec(r);
        vector<int>svec(l);
        
        for (int i = 0; i < l; i++) {
            cin >> fvec[i];
            cin >> svec[i];
        }
        if (r > l) {
            cin >> fvec[l]; // read the extra element
        }
        vector<int>fullvec;
        fullvec.insert(fullvec.end(), fvec.begin(), fvec.end());
        fullvec.insert(fullvec.end(), svec.begin(), svec.end());
        
        sort(fullvec.begin(), fullvec.end());
        sort(fvec.begin(), fvec.end());
        sort(svec.begin(), svec.end());
        bool flag = true;
        for(int j = 0; j<amount; j+=2){
            for (int k = 0; k<amount; k++){
                if (fvec[0]<svec[0]){
                    if (fullvec[j]==fvec[k]){
                        break;
                    } 
                    if (fullvec[j]==svec[k]) {
                        flag = false;
                        break;
                    }
                } else {
                    if (fullvec[j]==svec[k]){
                        break;
                    } 
                    if (fullvec[j]==fvec[k]){
                        flag = false;
                        break;
                        
                    }
                }
            }
            
        }
        if (flag == false){
            cout<<"NO"<<endl;
        } else {
            cout<<"YES"<<endl;
        }


    }
}
