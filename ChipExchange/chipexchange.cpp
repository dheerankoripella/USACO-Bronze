#include <bits/stdc++.h>
using namespace std;


bool checkIfDone (long long final){
    if (final<=0){
        return true;
    }else{
        return false;
    }
}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    long long T;
    cin>>T;
    while (T--){
        long long A, B, Ca, Cb, finalNeeded;
        cin>>A>>B>>Ca>>Cb>>finalNeeded;

        if (A>0){
            finalNeeded -= A;
            A = 0;
            if (checkIfDone(finalNeeded)){
                cout<<0<<endl;
                continue;
            }
        }
        if (B>0){
            long long amnt = B/Cb;
            A += (amnt) * Ca;
            B -= amnt * Cb;
            finalNeeded -= A;
            if (checkIfDone(finalNeeded)){
                cout<<0<<endl;
                continue;
            }            
        }
        long long canBeAdded = 0;
        long long extraB = B;
        long long cntA = 0;
        if (Cb>=Ca){
            long long needed = finalNeeded/Ca;
            needed*=Ca;
            if (needed<finalNeeded){
                needed+=Ca;
            }
            // long double copyCb = Cb;
            // long double copyCa = Ca;
            // long long cntB = needed*(copyCb/copyCa);
            long long cntB = needed/Ca*Cb;
            canBeAdded = finalNeeded-(needed-Ca)-1-extraB;
            cout<<cntB+canBeAdded<<endl;
            continue;
        }else{
            cntA += Cb-B-1;
            cntA += finalNeeded;
            cout<<cntA<<endl;
            continue;
        }
        
    }
}

