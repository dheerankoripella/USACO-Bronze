#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("word.in", "r", stdin);
    freopen("word.out", "w", stdout);
    int N, K;
    cin>>N>>K;

    int count = 0;
    int size = 0;
    bool ifFirst = true;
    while (count<N){
        string letters;
        cin>>letters;
        size+=letters.size();
        
        if (size>K){
            if (letters.size()>K){
                cout<<endl<<letters<<endl;
            }else{
                cout<<endl<<letters;
            }
            size = letters.size();
            ifFirst=false;
            

        }else{

            if (ifFirst && size<=K){
                cout<<letters;
                ifFirst=false;
            }else{
                if(size<=K && ifFirst==false){
                    cout<<" "<<letters;
                }
            }
        }
        count+=1;
    
        
    }
}