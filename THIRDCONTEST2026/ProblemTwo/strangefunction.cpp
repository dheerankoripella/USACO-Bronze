// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);

//     int testCases;
//     cin>>testCases;

//     while (testCases--){
//         int nums;
//         cin>>nums;
//         bool flag = true;
//         vector<int>inVec;
//         int byTen = 10;
//         int prevRemainder=0;
//         int remainder=0;
//         while (flag==true){
//             remainder=nums%byTen;
//             inVec.push_back((remainder-prevRemainder)/(byTen/10));
//             if (byTen>nums){
//                 flag=false;
//             }
//             byTen*=10;
//             prevRemainder=remainder;
//         }
//         reverse(inVec.begin(), inVec.end());
//         int operations = 0;
//         int numOfVec=0;
//         while (true){
//             for (int i = 0; i<inVec.size(); i++){
//                 if (inVec[i]%2==0 && inVec[i]!=0 && inVec[i]!=1){
//                     while(inVec[i]%2==0){
//                         inVec[i]=0;
//                         i++;
//                     }
//                     operations++;
//                 }
                
//                 if (inVec[i]%2==1 && inVec[i]!=0 && inVec[i]!=1){
//                     while(inVec[i]%2==1){
//                         inVec[i]=1;
//                         i++;
//                     }
//                     operations++;
//                 }
                
//             }
//             for (int i = 0; i<inVec.size(); i++){
//                 if (inVec[i]==1){
//                     numOfVec*=10;
//                     numOfVec+=1;
                    
//                 }
//                 if (inVec[i]==0){
//                     numOfVec*=10;
//                 }
//             }
//             if (numOfVec==0){
//                 break;
//             }
//             numOfVec-=1;
//             operations++;
//             inVec.clear();
//             inVec[0]=numOfVec;

//         }
//         cout<<operations<<endl;     
//     }
// }



#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T;
    cin>>T;
    while(T--){
        string numString;
        cin>>numString;
        long long cnt = 0;
        // bool done = false;
        // for (long long i = 0; i<numString.size(); i++){
        //     int num = numString[i];
        //     if (num%2==0){
        //         numString[i]='0';
        //         done=true;
        //     }else{
        //         numString[i]='1';
        //         done=true;
        //     }
        // }
        // if (done == true){
        //     cnt++;
        // }
        long long finalNum = stoi(numString);
        // cout<<finalNum<<endl;

        while (finalNum!=0){
            bool ruleOne = false;
            for (long long i = 0; i<numString.size(); i++){
                if (numString[i]!='1' && numString[i]!='0'){
                    if (numString[i]%2==0){
                        numString[i]='0';
                        ruleOne=true;
                    }else{
                        numString[i]='1';
                        ruleOne=true;
                    }                    
                }
            }
            if (ruleOne){
                finalNum=stoi(numString);
            }
            if (ruleOne==false){
                finalNum--;
                numString=to_string(finalNum);
            }
            cnt++;
            
        }
        long long divided = pow(10, 9) + 7;
        cout<<(cnt%divided)<<endl;

    }
}