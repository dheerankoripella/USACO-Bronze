#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    string letters;
    cin>>letters;

    set<char>distinct;
    for (int i = 0; i<letters.size(); i++){
        distinct.insert(letters[i]);
    }
    if (distinct.size()%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }else{
        cout<<"IGNORE HIM!"<<endl;
    }

}