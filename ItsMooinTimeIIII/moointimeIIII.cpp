// #include <bits/stdc++.h>
// using namespace std;
////////////////////////////////ATTEMPTED RIGHT IDEA WRONG FINISH SPENT 2 HRS//////////////////////////////////////
// int main(){
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);

//     int testcases, kval;
//     cin>>testcases>>kval;

//     for (int loops = 0; loops<testcases; loops++){
//         int amount;
//         char letter;
//         cin>>amount;
//         vector<char> word(amount);
//         vector<char> copyWord(amount);

//         vector<char> copyReverse(amount);
//         for (int i = 0; i<amount; i++){
//             cin>>letter;
//             word[i]=letter;
//         }
//         int size = 0;
//         for (int i = 0; i<amount; i++){
//             size = word.size()-i;
//             if (word[size-1]=='O'){
//                 for (int j = 0; j<size; j++){
//                     if (word[j]=='M'){
//                         copyWord[j]='O';
//                     } else {
//                         copyWord[j]='M';
//                     }
//                 }
            
//             }
//             copyReverse[i]=copyWord[size-1];
            
//         }
//         for (int i = 0; i<amount; i++){
//             cout<<copyReverse[i]<<" ";
//         }
//         cout<<endl;
//     }
// }

#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int testcases,kval;
    cin>>testcases>>kval;

    for(int loops=0;loops<testcases;loops++){
        int amount;
        cin>>amount;

        vector<char> word(amount);
        vector<char> copyReverse(amount);

        for(int i=0;i<amount;i++){
            cin>>word[i];
        }

        bool flipped=false;
        int end=amount-1;

        while(end>=0){
            char last=word[end];

            if(flipped){
                if(last=='M') last='O';
                else last='M';
            }

            copyReverse[end]=last;

            if(last=='O'){
                flipped = !flipped;
            }

            end--;
        }

        cout<<"YES\n";
        if(kval==1){
            for(int i=0;i<amount;i++){
                cout<<copyReverse[i];
            }
            cout<<"\n";
        }
    }
}
