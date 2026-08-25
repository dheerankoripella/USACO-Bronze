// #include <bits/stdc++.h>
// using namespace std;
// //not efficient passes only 3, time exeeds rest
// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// 	ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int farms, queries;
//     int finalCount;
//     cin>>farms>>queries;
//     vector<int>closeTime(farms);
//     vector<int>length(farms);
//     for (int i = 0; i<farms; i++){
//         cin>>closeTime[i];
//     }
//     for (int k = 0; k<farms; k++){
//         cin>>length[k];
//     }

//     for (int loops = 0; loops<queries; loops++){
//         int count = 0;
//         int times, addFactor;
//         cin>>times>>addFactor;
//         for (int j = 0; j<farms; j++){
//             if ((length[j]+addFactor)<closeTime[j]){
//                 count++;
//             }
//             if (count>=times){
//                 cout<<"YES"<<endl;
//                 break;
//             }
//         }
//         if (count<times){
//             cout<<"NO"<<endl;
//         }
//     }
// }


#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int amount, querries;
    cin>>amount>>querries;
    vector<int>closeTime(amount);
    vector<int>time(amount);

    vector<int>diff(amount);
    for (int i = 0; i<amount; i++){
        cin>>closeTime[i];
    }
    for (int i = 0; i<amount; i++){
        cin>>time[i];
    }
    for (int i = 0; i<amount; i++){
        diff[i]=closeTime[i]-time[i];
    }
    sort( diff.begin(), diff.end(), greater<int>());
    while(querries--){
        int need, start;
        cin>>need>>start;
        int count = 0;
        bool flag = true;
        // for (int i = 0; i<need; i++){
        //     if (start>=diff[i]){
        //         flag = false;
        //         break;
        //     }
        // }
        if (diff[need-1]<=start){
            cout<<"NO"<<endl;
        }else{
            cout<<"YES"<<endl;
        }
        // if (flag==true){
        //     cout<<"YES"<<endl;
        // }else{
        //     cout<<"NO"<<endl;
        // }

    }
}