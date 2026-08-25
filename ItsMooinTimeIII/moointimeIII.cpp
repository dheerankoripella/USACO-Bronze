#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int N, queries;
    cin>>N>>queries;
    string letters;
    cin>>letters;

    while (queries--){
        int L, R;
        cin>>L>>R;
        int maxCnt = 0;
        int currCnt = 0;
        bool found = false;
        set<char> uniqueLetters;
        for (int i = L-1; i < R; i++){
            uniqueLetters.insert(letters[i]);
        }

        for (char target : uniqueLetters){
            int rightMostIndex = R-1;

            for (int i = L; i<R; i++){
                if (letters[rightMostIndex]==letters[i]){
                    while (rightMostIndex >= 0 && letters[rightMostIndex]==letters[i]){
                        rightMostIndex--;
                    }
                }
                if (rightMostIndex>=0){
                    if (letters[i]==target){
                        currCnt = ((i+1)-(L))*((rightMostIndex+1)-(i+1));
                        maxCnt = max(maxCnt, currCnt);
                        found = true;
                    }
                }
            }
        }
        if (found == true){
            cout<<maxCnt<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
}