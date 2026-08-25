#include <bits/stdc++.h>
using namespace std;
//quit
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin>>T;

    while (T--){
        int amount;
        cin>>amount;
        
        vector<int>sizes(amount);
        for (int i = 0; i<amount; i++){
            cin>>sizes[i];
        }
        vector<int>addFactor(amount);
        for (int i = 0; i<amount; i++){
            cin>>addFactor[i];
        }
        vector<int>order(amount);
        for(int i = 0; i<amount; i++){
            cin>>order[i];
        }

        vector<tuple<int, int, int>>tripletSort;

        for (int i = 0; i<amount; i++){
            tripletSort.push_back(make_tuple(order[i], addFactor[i], sizes[i]));
        }
        long long L = 0;
        long long R = 4e18;

        sort(tripletSort.begin(), tripletSort.end());
        for(int i = 0; i < amount-1; i++){
            long long h1 = get<2>(tripletSort[i]);
            long long a1 = get<1>(tripletSort[i]);

            long long h2 = get<2>(tripletSort[i+1]);
            long long a2 = get<1>(tripletSort[i+1]);

            if(a1 == a2){
                if(h1 <= h2){
                    cout << -1 << endl;
                    goto nextTest;
                }
            }
        }
        nextTest:
        // sort(tripletSort.begin(), tripletSort.end(), greater<int>());
        // int index = 0;
        // bool flag = true;
        // for (const auto& currTupple : tripletSort){
        //     if (sizes[index]!=get<2>(currTupple)){
        //         flag = false;
        //     }
        //     index++;
        // }
        // if (flag == true){
        //     cout<<0<<endl;
        //     continue;
        // }
        // sort(order.begin(), order.end());
        // index = 0;
        // flag = true;
        // for (const auto& currTupple : tripletSort){
        //     if (order[index]!=get<1>(currTupple)){
        //         flag = false;
        //     }
        //     index++;
        // }
        // if (flag == false){
        //     cout<<"-1"<<endl;
        //     continue;
        // }
        // for (int i = 0; i < tripletSort.size(); i++){
        //     cout << get<0>(tripletSort[i]) << " " 
        //         << get<1>(tripletSort[i]) << " "
        //         << get<2>(tripletSort[i]) << "\n";
        // }

        // for (int i = 0; i<amount; i++){
        //     if (order[i]>order[order[i]]){
        //         swap(order[i], order[order[i]]);
        //     }
            
        //     // swap(sizes[i], sizes[i+1]);
        //     // swap(addFactor[i], addFactor[i+1]);
            
        // }

    }
}