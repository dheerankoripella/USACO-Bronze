#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
// really close fails 3/10 testcases
// after corrections works for all
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int bucket1, bucket2, target;
    cin >> bucket1 >> bucket2 >> target;
    int amount1 = target/bucket1;
    int amount2 = target/bucket2;
    int actualMin = target - (amount1*bucket1);
    int minimum;
    int newTarget;
    for (int i = amount1; i>=0; i--){ // I was missing the equals part of the greater or equals it needs to check the 0 case and the max case
        for (int t = 0; t<=amount2; t++){
            minimum = (bucket1*i)+(bucket2*t);
            newTarget = target-minimum;
            if (newTarget>=0){
                actualMin = min(actualMin, newTarget);
            }
        }
    }
    cout<<target-actualMin;
    
}
