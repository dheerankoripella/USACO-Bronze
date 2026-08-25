#include<bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    long long N;
    long long T;
    cin>>N>>T;
    long long total = 0;
    vector<pair<long long,long long>>daysBales(N);

    for (int i = 0; i<N; i++){
        cin>>daysBales[i].first>>daysBales[i].second;
    }
    long long indexSaved = 0;
    if (daysBales[N-1].first<T){
        for (int i = 0; i<N; i++){
            total += daysBales[i].second;
        }
    }
    for (int i = 0; i<N; i++){
        if (daysBales[i].first>=T){
            indexSaved=i;
            break;
        }
    }
    if (daysBales[indexSaved].first==T){
        daysBales[indexSaved].second=1;
        for (int i = 0; i<=indexSaved; i++){
            total+=daysBales[i].second;
        }
    }

    cout<<min(total, T);

    
}
