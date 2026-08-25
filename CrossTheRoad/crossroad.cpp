#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("circlecross.in", "r", stdin);
    freopen("circlecross.out", "w", stdout);

    string letters;
    cin>>letters;
    int cnt = 0;
    for (int i = 0; i<51; i++){
        int findFirstSecPos = -1;
        
        for (int j = i+1; j<51; j++){
            if(letters[i]==letters[j]){
                findFirstSecPos=j;
                break;
            }
        }
        if (findFirstSecPos==-1){
            continue;
        }
        for (int j = i+1; j<findFirstSecPos; j++){
            int currCow = letters[j];
            int otherCowSecPos = -1;
            bool flag = false;
            for (int k = j+1; k<52; k++){
                if (letters[k]==currCow){
                    otherCowSecPos=k;
                    flag=true;
                    break;
                }
            }
            if (flag==true){
                if(otherCowSecPos>findFirstSecPos){
                    cnt++;
                }
            }

        }


    }
    cout<<cnt;
}