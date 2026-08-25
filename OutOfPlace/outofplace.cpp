#include <bits/stdc++.h>
using namespace std;
// fails 2 testcases
int main(){
    freopen("outofplace.in", "r", stdin);
    freopen("outofplace.out", "w", stdout);
    int lines;
    cin>>lines;
    int count=0;
    bool flag=false;
    vector<int> heights(lines);
    vector<int> sortedVec(lines);
    for (int i = 0; i<lines; i++){cin >> heights[i];}
    sortedVec=heights;
    sort(sortedVec.begin(), sortedVec.end());

    while (sortedVec!=heights){
        for (int i = 0; i<lines; i++){
            if (heights[i]!=sortedVec[i]){
                for (int j = i+1; j<lines; j++){
                    if (sortedVec[i]==heights[j]){
                        swap(heights[i], heights[j]);
                        count++;
                        
                        
                    }
                }
            }

        }
    }
    cout<<count;
    
}