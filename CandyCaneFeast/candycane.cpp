#include <bits/stdc++.h>
using namespace std;
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int totalCows, totalCanes;
    cin>>totalCows>>totalCanes;

    vector<long long>cowHeights(totalCows); //although only 10^5 it can grow has to be long long
    vector<int>cainHeights(totalCanes);
    for (int i = 0; i<totalCows; i++){
        cin>>cowHeights[i];
    }
    for (int i = 0; i<totalCanes; i++){
        cin>>cainHeights[i];
    }
    for (int i = 0; i<totalCanes; i++){
        long long bottomHalf = 0;
        int topHalf = cainHeights[i]; //bc cains don't grow
        for (int j = 0; j<totalCows; j++){
            if (cowHeights[j]>bottomHalf){ 
                long long saved = cowHeights[j];
                cowHeights[j]+=cowHeights[j]-bottomHalf;
                bottomHalf+=saved-bottomHalf;
                
                
                
                if(bottomHalf>=topHalf){
                    cowHeights[j]-=bottomHalf-topHalf;
                    break;
                }
            }
        }
    }
    for (int i = 0; i<totalCows; i++){
        cout<<cowHeights[i]<<endl;
    }
}