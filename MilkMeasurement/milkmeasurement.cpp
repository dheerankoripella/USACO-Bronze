// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
//     // freopen("measurement.in", "r", stdin);
//     // freopen("measurement.out", "w", stdout);

//     int amount;
//     cin>>amount;

//     vector<int>mildredFreq(101);
//     vector<int>bessieFreq(101);
//     vector<int>elsieFreq(101);
//     int sumMildred = 7;
//     int sumBessie = 7;
//     int sumElsie = 7;
//     mildredFreq[0]=7;
//     bessieFreq[0]=7;
//     elsieFreq[0]=7;
//     for (int i = 0; i<amount; i++){
//         int index;
//         string name;
//         int add;
//         cin>>index>>name>>add;
//         if (name=="Mildred"){
//             sumMildred+=add;
//             mildredFreq[index-1]=sumMildred;
//         }
//         if (name=="Bessie"){
//             sumBessie+=add;
//             bessieFreq[index-1]=sumBessie;
//         }
//         if (name=="Elsie"){
//             sumElsie+=add;
//             elsieFreq[index-1]=sumElsie;
//         }
//     }
//     int cnt = 0;
//     int currBest = max({mildredFreq[0], bessieFreq[0], elsieFreq[0]});
//     int largestOverlap = 1;
//     for (int i = 0; i<100; i++){
//         if (mildredFreq[i]==0 && bessieFreq[i]==0 && elsieFreq[i]==0){
//             continue;
//         }else{
//             int currOverlap = 0;
//             int curr = max({mildredFreq[i], bessieFreq[i], elsieFreq[i]});
//             if (mildredFreq[i]==curr){
//                 currOverlap++;
//             }
        
//             if (bessieFreq[i]==curr){
//                 currOverlap++;
//             }
        
//             if (elsieFreq[i]==curr){
//                 currOverlap++;
//             }
//             if (currOverlap!=largestOverlap){
//                 cnt++;
//                 continue;
//             }
//             if (curr>currBest){
//                 currBest=curr;
//                 largestOverlap=currOverlap;
//                 cnt++;
//                 continue;
//             }

//         }
//     }
//     cout<<cnt;
// }

//Second attempt, works
#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("measurement.in", "r", stdin);
    freopen("measurement.out", "w", stdout);

    int amount;
    cin>>amount;
    vector<int> changeM(101,0);
    vector<int> changeB(101,0);
    vector<int> changeE(101,0);

    for(int i=0;i<amount;i++){
        int day, amount;
        string name;
        cin >> day >> name >> amount;

        if(name=="Mildred") changeM[day] += amount;
        if(name=="Bessie") changeB[day] += amount;
        if(name=="Elsie") changeE[day] += amount;
    }

    vector<int> mildredFreq(101);
    vector<int> bessieFreq(101);
    vector<int> elsieFreq(101);

    int sumM = 7, sumB = 7, sumE = 7;

    mildredFreq[0] = 7;
    bessieFreq[0] = 7;
    elsieFreq[0] = 7;

    for(int day = 1; day <= 100; day++){

        sumM += changeM[day];
        sumB += changeB[day];
        sumE += changeE[day];

        mildredFreq[day] = sumM;
        bessieFreq[day] = sumB;
        elsieFreq[day] = sumE;
    }
    
    vector<string>maxVec(101);
    for (int i = 0; i<101; i++){
        int maxCow = max({mildredFreq[i], bessieFreq[i], elsieFreq[i]});
        if (mildredFreq[i]==maxCow && bessieFreq[i]==maxCow && elsieFreq[i]==maxCow){
            maxVec[i]="MBE";
            continue;
        }
        if (mildredFreq[i]==maxCow && bessieFreq[i]==maxCow){
            maxVec[i]="MB";
            continue;
        }
        if (mildredFreq[i]==maxCow && elsieFreq[i]==maxCow){
            maxVec[i]="ME";
            continue;
        }
        if (bessieFreq[i]==maxCow && elsieFreq[i]==maxCow){
            maxVec[i]="BE";
            continue;
        }
        if (mildredFreq[i]==maxCow){
            maxVec[i]="M";
            continue;
        }
        if (bessieFreq[i]==maxCow){
            maxVec[i]="B";
            continue;
        }
        if (elsieFreq[i]==maxCow){
            maxVec[i]="E";
            continue;
        }
    }
    int cnt = 0;
    for (int i = 1; i<maxVec.size(); i++){
        if (maxVec[i]!=maxVec[i-1]){
            cnt++;
        }
    }
    cout<<cnt;
}