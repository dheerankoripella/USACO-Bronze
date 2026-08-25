#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        int is = 5, ie = 49;   // interval start / end
        int tp = 1;
        long long ans = 0;

        while (tp < 100000000) {
            tp *= 10;
            is += 4 * tp;     // shift start to 45, 450, 4500, ...
            ie = 5 * tp - 1;  // end at 49, 499, 4999, ...

            // inline isect(is, ie, 2, n)
            // int lb = max(is, 2);
            // int ub = min(ie, n);
            // if (lb <= ub) ans += (ub - lb + 1);
            

            //my take
            if (n>=is&&n<ie){
                ans+=n-is+1;
                break;
            } 
            if (ie<=n){
                ans+=ie-is+1;
            }

        }

        cout << ans << '\n';
    }

    return 0;
}