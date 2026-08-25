#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    
    int N;
    cin>>N;

    vector<long long>heights(N);
    vector<long long>maxes(N);
    for (int i = 0; i<N; i++){
        cin>>heights[i];
    }
    for (int i = 0; i<N; i++){
        cin>>maxes[i];
    }
    long long cnt=0;
    // sort(heights.begin(), heights.end());
    // do {
    //     bool check = true;
    //     for (int i = 0; i<N; i++){
    //         if (heights[i]>maxes[i]){
    //             check = false;
    //             break;
    //         }
    //     }
    //     if (check == true){
    //         cnt++;
    //     }
    // }while(next_permutation(heights.begin(), heights.end()));
    // cout<<cnt<<endl;
    vector<long long>allSorted(N);
    for (int i = 0; i<N; i++){
        long long bad = 0;
        for (int j = 0; j<N; j++){
            if (heights[i]>maxes[j]){
                bad++;
            }
        }
        allSorted[i]=bad;
    }

    sort(allSorted.begin(), allSorted.end());
    long long total = 1;
    for (int i = N-1; i>=0; i--){
        total=total*((i+1)-allSorted[i]);
    }
    cout<<total<<endl;
    
}