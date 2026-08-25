// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);

//     int testcases;
//     cin>>testcases;
//     while (testcases--){
//         int amount, addFactor;
//         cin>>amount>>addFactor;
//         vector<long long> nums(amount);

//         for (int i = 0; i<amount; i++){
//             cin>>nums[i];
//         }
//         long long count = 0;
        
//         for (int i = 0; i<amount; i++){
//             // sort(nums.begin(), nums.end());
//             int curr = nums[i];
//             int pointi = i;
            
//             for (int j = 0; j<amount; j++){
//                 int pointj = j;
//                 if (j==i){
//                     continue;
//                 }
//                 if (nums[i]==nums[j]){
//                     nums[j]+=addFactor;
//                     count++;
//                     j=0;
//                     i=0;
//                     // for (int k = 0; k<i; k++){
//                     //     if (k==i){
//                     //         continue;
//                     //     }
//                     //     if (nums[k]==nums[i]){
//                     //         nums[i]+=addFactor;
//                     //         count++;
//                     //     }
//                     // }
//                 }
//             }
//         }
//         cout<<count<<endl;
        
//         // if(addFactor>0){

//         // }
//         // if(addFactor<0){

//         // }
//     }

// }

//REDO AFTER CONTEST, still doesnt work
// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);

//     int testcases;
//     cin>>testcases;
//     while (testcases--){
//         int amount, addFactor;
//         cin>>amount>>addFactor;
//         // if (addFactor<0){
//         //     addFactor*=-1;
//         // }
//         vector<int>vec(amount);
//         vector<int>freq(amount, 0);
//         for (int i = 0; i<amount; i++){
//             cin>>vec[i];
//         }

//         sort(vec.begin(), vec.end());
//         for (int element:vec){
//             freq[element-1]++;
//         }
//         int pointer = 0;
//         int total = 0;
//         int add = 0;
//         if (addFactor<0){
//             pointer=amount-1;
//             while(pointer>=0){
//                 if (freq[pointer]>=2){
//                     add = freq[pointer]-1;
//                     total += freq[pointer]-1;
//                     freq[pointer+addFactor]+=add;
//                     freq[pointer]=(freq[pointer]-(freq[pointer]-1));
//                 }else{
//                     pointer--;
//                 }
//             }
//             cout<<total<<endl;
//             continue;
//         }else{
//             for (int k = pointer; pointer-1<amount; k++){
//                 if (freq[pointer]>=2){
//                     add = freq[pointer]-1;
//                     total += freq[pointer]-1;
//                     freq[pointer+addFactor]+=add;
//                     freq[pointer]=(freq[pointer]-(freq[pointer]-1));
//                 }else{
//                     pointer++;
//                 }
//             }
//             cout<<total<<endl;
//         }


//     }


// }

//THIRD ATTEMPT, replicated python solution
#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int testcases;
    cin>>testcases;

    while (testcases--){
        long long amount;
        long long addFactor;
        cin>>amount>>addFactor;

        vector<long long> nums(amount);
        for (int i = 0; i < amount; i++){
            cin >> nums[i];
        }

        sort(nums.begin(), nums.end());

        vector<long long> freq(amount);   // FIX 1: initialize

        for (int i = 0; i < amount; i++){
            freq[nums[i]-1]++;
        }
        if (addFactor<0){
            addFactor*=-1;
            reverse(freq.begin(), freq.end());
        }
        long long count = 0;

        if (addFactor > 0){
            for (int i = 0; i < amount; i++){
                long long moves = freq[i]-1;

                if (moves>0){
                    count+=moves;
                    if (i+addFactor<amount){
                        freq[i+addFactor]+=moves;
                    }else{
                        count += ((moves*(moves-1))/2);
                    }
                }
                // while (freq[i] > 1){
                //     if (i + addFactor*factor >= freq.size()){   // FIX 2: correct bound
                //         count += ((freq[i]*(freq[i]+1))/2) - freq[i];
                //         break;
                //     }

                //     freq[i + addFactor*factor]++;
                //     freq[i]--;
                //     factor++;
                //     count++;
                // }
            }
        }

        cout << count << endl;
    }
}