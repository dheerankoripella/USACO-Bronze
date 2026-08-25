// #include <bits/stdc++.h>
// using namespace std;
// //FAIL, passed 1 test case, bad approach, I quit :(
// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
//     int types, amountLoops;
//     cin>>types>>amountLoops;
//     map<int, string> options;
//     for (int i = 0; i<types; i++){
//         string a;
//         cin>>a;
//         options[i]=a;
//     }
//     for (int game = 0; game<amountLoops; game++){
//         int j = 0;
//         set<int> lose1, lose2;
//         int num1, num2;
//         cin >> num1 >> num2;
//         num1--; // zero-index
//         num2--;
//         for (int i = 0; i < options.size(); i++) {
//             string word = options[i];
//             for (int j = 0; j <= i; j++) {
//                 char c = word[j];
//                 if (j==num1 && c=='W' && i != num1){
//                     lose1.insert(i); // pushback i?
//                 }
//                 if (i==num1){
//                     if (c=='L'){
//                         lose1.insert(j);
//                     }
//                 }
//                 if (j==num2 && c=='W' && i != num2){
//                     lose2.insert(i); // pushback i?
//                 }
//                 if (i==num2){
//                     if (c=='L'){
//                         lose2.insert(j);
//                     }
//                 }
//                 j++;
//             }
//             j=0;
//         }
//         // vector<pair<int,int>>combinations;
//         // int comb = 0;
//         // for (int i = 0; i<lose1.size(); i++){
//         //     for (int j = 0; j<lose2.size(); j++){
//         //         if (lose1[i]==lose2[j]){
//         //             comb+=(2*types)-1;
//         //             cout<<comb;
//         //         }
//         //     }
//         // }
//         int count = 0;
//         for (int B1 = 0; B1 < types; B1++){
//             for (int B2 = 0; B2 < types; B2++){
//                 bool beats_num1 = lose1.count(B1) || lose1.count(B2);
//                 bool beats_num2 = lose2.count(B1) || lose2.count(B2);
//                 if (beats_num1 && beats_num2) count++;
//             }
//         }
//         cout << count << "\n";
//     }
// }


#include <bits/stdc++.h>
using namespace std;
//FAIL, I thought this was very clever but I had to fill out the rest of the table
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int types, amount;
    cin>>types>>amount;
    vector<vector<string>>winLose(types);
    for (int i = 0; i<types; i++){
        winLose[i]=vector<string>(i+1);
    }
    for (int i = 0; i<types; i++){
        string letters;
        cin>>letters;
        winLose[i]={letters};
    }
    for (int i = 0; i<amount; i++){
        int L, R;
        cin>>L>>R;
        // int losersL;
        vector<int> overlappingLosers;
        vector<int>losersL;
        for (int j = 0; j<types; j++){
            if (winLose[j][0][L-1]=='W'){
                losersL.push_back(j);
            }
        }
        for (int j = 0; j<losersL.size(); j++){
            if (winLose[losersL[j]][0][R-1]=='W'){
                overlappingLosers.push_back(losersL[j]);
            }
        }
        
        if (overlappingLosers.empty()){
            cout<<0<<endl;
            continue;
        }
        set<pair<int, int>>possibilities;
        // for (int k = 0; k<overlappingLosers.size(); k++){
        //     for (int j = overlappingLosers[k]-1; j<types; j++){
        //         possibilities.insert(make_pair(overlappingLosers[k], j+1));
        //         possibilities.insert(make_pair(j+1, overlappingLosers[k]));
        //     }
        // }


        for (int k = 0; k < overlappingLosers.size(); k++){
            for (int j = 0; j < types; j++){
                possibilities.insert(make_pair(overlappingLosers[k], j+1));
                possibilities.insert(make_pair(j+1, overlappingLosers[k]));
            }
        }
        cout<<possibilities.size()<<endl;

    }


}