#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("tracing.in", "r", stdin);
    freopen("tracing.out", "w", stdout);

    vector<int>lowest;
    vector<int>highest;

    int N, T;
    cin>>N>>T;

    string originalStr;
    cin>>originalStr;
    vector<int>original(N);
    for (int i = 0; i<N; i++){
        int n = originalStr[i]-'0';
        original[i]=n;
    }

    vector<vector<int>>handShakes(T);
    for (int i = 0; i<T; i++){
        int time, infector, infectee;
        cin>>time>>infector>>infectee;
        infector--;
        infectee--;
        handShakes[i]={time, infector, infectee};
    }
    sort(handShakes.begin(), handShakes.end());
    int cnt = 0;
    set<int>possibles;
    set<int>patients;
    for (int i = 1; i<=N; i++){
        bool work = false;
        if (original[i-1]==1){
            for (int j = 0; j<251; j++){
                vector<int> infected(N, 0);
                infected[i-1]=1;
                vector<int> left(N, 0);
                left[i-1]=j;
                for (int k = 0; k<T; k++){
                    int a = handShakes[k][1];
                    int b = handShakes[k][2];    
                    bool aCanSpread = (infected[a]==1 && left[a]>0);
                    bool bCanSpread = (infected[b]==1 && left[b]>0);

                    if (aCanSpread){
                        left[a]--;
                        if (infected[b]!=1){
                            infected[b]=1;
                            left[b]=j;
                            
                        }
                    }
                    if (bCanSpread){
                        left[b]--;
                        if (infected[a]!=1){
                            infected[a]=1;
                            left[a]=j;
                            
                        }
                    }
                    
                }
                if (infected==original){
                    patients.insert(i);
                    possibles.insert(j);
                    work = true;
                }
            }
        }
        if (work == true){
            cnt++;
        }
    }
    int low = *possibles.begin();
    int high = *possibles.rbegin();
    
    cout<<patients.size()<<" "<<low<<" "<< (high == 250 ? "Infinity" : to_string(high));

}