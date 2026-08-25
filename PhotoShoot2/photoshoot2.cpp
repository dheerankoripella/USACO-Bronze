#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, K, Q;
    cin>>N>>K>>Q;

    vector<vector<int>>pos(500, vector<int>(500));
    vector<vector<int>>vals(500, vector<int>(500));
    int maxNum = 0;
    while (Q--){
        int x, y, beautyVal;
        cin>>y>>x>>beautyVal;
        x--;
        y--;
        int increase = beautyVal-pos[y][x];

        for (int i = 0; i<K; i++){
            for (int j = 0; j<K; j++){
                int yShift = y-i;
                int xShift = x-j;

                if (xShift>=0 && yShift>=0){
                    vals[yShift][xShift]+=increase;
                    maxNum = max(maxNum, vals[yShift][xShift]);
                }

            }
        }
        cout<<maxNum<<endl;
        pos[y][x] = beautyVal;

    }
}