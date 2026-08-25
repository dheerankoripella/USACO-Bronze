#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("lostcow.in", "r", stdin);
    freopen("lostcow.out", "w", stdout);

    int john, bessie;
    cin >> john >> bessie;

    int factor = 1;
    int prev = john;
    int cur = john;
    int sum = 0;

    while (true) {
        cur = john + factor;
        sum += abs(cur - prev);

        // check if bessie is between prev and cur
        if ((prev <= bessie && cur >= bessie) ||
            (prev >= bessie && cur <= bessie)) {
            sum -= abs(cur - bessie);
            break;
        }

        prev = cur;
        factor *= -2;
    }

    cout << sum << "\n";
}
