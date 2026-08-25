#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//COULDN'T DO MYSELF, TITLED COULD HAVE DONE IN BETTER MIND SPACE
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int amount;
    cin>>amount;

    vector<int>vec(amount);
    for (int i = 0; i<amount; i++){
        cin>>vec[i];
    }
    sort(vec.begin(), vec.end());
    vector<int>freq(amount+1, 0); //important +1
    for (int element:vec){
        freq[element]++;
    }
    int missing_below = 0;

    for (int i = 0; i <= amount; i++) {
        // The "Edge": You use the removals of i to fill the gaps.
        // The cost is whichever is larger.
        cout << max(missing_below, freq[i]) << "\n";

        // Logic for next step:
        if (freq[i] == 0) {
            // If we have no i, we add it to the count of things we MUST fill.
            missing_below++;
        } else {
            // If we have i, we use one to stay, and the rest 
            // could technically be "extras" but the max() logic handles it!
        }
    }
}
