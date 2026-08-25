#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N;
    cin>>N;

    for (int i = 0; i<N; i++){
        string combo;
        cin>>combo;
        int cnt = -1;
        int maxCnt = -1;
        for (int j = 1; j<combo.length()-1; j++){
            if (combo[j]=='M'){
                continue;
            }else{
                cnt=1;
                if (combo[j+1]=='O'){
                    cnt++;
                }
                if (combo[j-1]=='M'){
                    cnt++;
                }
                maxCnt=max(maxCnt, cnt);
            }
        }
        if (maxCnt == -1){
            cout<<-1<<endl;
            continue;
        }
        cout<<combo.length()+(3-maxCnt)-3<<endl;
    }
}