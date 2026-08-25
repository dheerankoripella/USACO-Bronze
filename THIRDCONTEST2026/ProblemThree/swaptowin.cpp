#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int T;
    cin>>T;

    while (T--){
        int N, max;
        cin>>N>>max;
        string original;
        cin>>original;

        vector<vector<char>>letters(N, vector<char>(max));
        for (int i = 0; i<N; i++){
            for (int j = 0; j<max; j++){
                cin>>letters[i][j];
            }
        }
        int cnt = 0;
        vector<vector<int>>final;
        for (int i = 0; i<max; i++){
            if (letters[0][i]!=original[i]){
                bool worked = false;
                bool first = false;
                bool second = false;
                for (int j = i+1; j<max; j++){
                    if (letters[0][j]==original[i] && letters[0][j]!=original[j]){
                        swap(letters[0][i], letters[0][j]);
                        final.push_back({1, 1, i+1, j+1});                      
                        // cout<<1<<" "<<1<<" "<<i+1<<" "<<j+1<<endl;
                        first = true;
                        cnt++;
                        break;
                    }
                }
                if (first == false){
                    for (int j = 1; j<N; j++){
                        if (letters[j][i]==original[i]){
                            swap(letters[0][i], letters[j][i]);
                            final.push_back({2, 1, j+1, i+1});
                            // cout<<2<<" "<<1<<" "<<j+1<<" "<<i+1<<endl;
                            second = true;
                            cnt++;
                            break;
                        }
                    }
                }
                bool keep = true;
                bool doSec = false;
                if (first == false && second == false){
                    for (int j = 1; j<N; j++){
                        for (int k = 0; k<max; k++){
                            if (letters[j][k]==original[i] && keep){
                                swap(letters[j][i], letters[j][k]);
                                final.push_back({1, j+1, i+1, k+1});
                                // cout<<1<<" "<<j+1<<" "<<i+1<<" "<<k+1<<endl;
                                cnt++;
                                doSec=true;
                                keep = false;
                                i--;
                                break;

                            }
                        }
                        if (keep==false){
                            break;
                        }
                    }
                }
            }
            
        }
        cout<<cnt<<endl;
        for (int i = 0; i<final.size(); i++){
            bool first = true;
            for (int j = 0; j<4; j++){
                if (first){
                    cout<<final[i][j];
                    first=false;
                }else{
                    cout<<" "<<final[i][j];
                }
                
            }
            cout<<endl;
        }

    }
}