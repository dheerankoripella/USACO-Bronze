#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int loops;

    cin>>loops;

    for (int i = 0; i<loops; i++){
        int nums;
        cin>>nums;
        vector<int> permutation(nums);
        for (int j = 0; j<nums; j++){
            cin>>permutation[j];
        }

        vector<int>sortedPermutation = permutation;
        sort(sortedPermutation.begin(), sortedPermutation.end(), greater<int>());
        
        if (sortedPermutation==permutation){
            for (int v = 0; v<nums; v++){
                cout<<permutation[v]<<" ";
            }
            cout<<endl;
            continue;
        }


        int lVal = 0;
        while (lVal < nums && permutation[lVal] == sortedPermutation[lVal]){
            lVal++;
        }

        if (sortedPermutation!=permutation){

            auto rVal = find(permutation.begin(), permutation.end(), sortedPermutation[lVal]);
            reverse(permutation.begin()+lVal, rVal+1);

            for (int p = 0; p<nums; p++){
                cout<<permutation[p]<<" ";
            }
            cout<<endl;

            
        }


    }
}