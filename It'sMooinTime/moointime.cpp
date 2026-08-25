#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int N, freq;
    cin>>N>>freq;

    vector<std::pair<char, int>> alphabet;

    for (char c = 'a'; c <= 'z'; ++c) {
        alphabet.push_back({c, 0});
    }



    string all;
    cin>>all;
    set<string>finalTotal;
    for (int i = 0; i<N; i++){
        for (int j = 0; j<alphabet.size(); j++){
            // vector<int>freqVec(26, 0);
            for (auto &p : alphabet) {
                p.second = 0;
            }
            for (int k = 0; k<N-2; k++){
                if (all[k]!=all[k+1] && all[k]!=all[k+2] && all[k+1]==all[k+2]){
                    alphabet[k].second++;
                    if (alphabet[k].second>=freq){
                        string newStr;
                        newStr+=all[k];
                        newStr+=all[k+1];
                        newStr+=all[k+2];
                        finalTotal.insert(newStr);
                    }
                }
                // if (all[k]==all[k+1] && all[k]!=all[k-1]){
                //     alphabet[k-1].second++;
                //     if (alphabet[k-1].second>=freq){
                //         string newStr;
                //         newStr+=all[k-1];
                //         newStr+=all[k];
                //         newStr+=all[k+1];
                //         finalTotal.insert(newStr);
                //     }
                // }
                // if (all[k]==all[k-1] && all[k]!=all[k-2]){
                //     alphabet[k-2].second++;
                //     if (alphabet[k-2].second>=freq){
                //         string newStr;
                //         newStr+=all[k-2];
                //         newStr+=all[k-1];
                //         newStr+=all[k];
                //         finalTotal.insert(newStr);
                //     }
                // }

            }
            all[i]=alphabet[j].first;
        }
    }
    cout<<finalTotal.size()<<endl;
    for (string element : finalTotal){
        cout<<element<<endl;
    }


}
