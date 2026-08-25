#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    // freopen("whereami.in", "r", stdin);
    // freopen("whereami.out", "w", stdout);

    int N;
    cin>>N;
    string mail;
    cin>>mail;
    bool flag = true;
    string currStr;
    for (int size = 1; size<=N; size++){
        flag = true;
        for (int i = 0; i+size<=N; i++){
            currStr=mail.substr(i, size);
            for (int j = i+1; j+size<=N; j++){
                string subString = mail.substr(j, size);
                if (subString==currStr){
                    flag = false;
                    break;
                }
            }
            if (!flag){
                break;
            }
        }
        if (flag){
            cout<<size<<endl;
            break;
        }
    }
}