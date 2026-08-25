// #include <bits/stdc++.h>
// using namespace std;
// //wrong approach
// int main() {
//     // freopen("input.txt", "r", stdin);
//     // freopen("output.txt", "w", stdout);

//     int amount, queries;
//     cin >> amount >> queries;

//     vector<double> offers(amount);
//     for (int i = 0; i < amount; i++) {
//         cin >> offers[i];
//     }

//     vector<double> buckets(amount);
//     int bucket;
//     for (int i = 1; i <= amount; i++) {
//         bucket = pow(2, i - 1);
//         buckets[i - 1] = bucket;
//     }

//     double bestVal = INT_MAX;
//     double current = INT_MAX;
//     double totalPrice;
//     int index;

//     for (int i = 0; i < amount; i++) {
//         current = (offers[i] / buckets[i]);
//         if (current < bestVal) {
//             bestVal = current;
//             index = buckets[i];
//         }
//     }

//     totalPrice = bestVal * index;

//     for (int loops = 0; loops < queries; loops++) {
//         long long milk;
//         int lowest = INT_MAX;
//         int now = INT_MAX;
//         int indexForBuckets;

//         cin >> milk;
//         long long total = 0;

//         while (milk > 0) {
//             if (milk <= buckets.back()) {
//                 for (int i = 0; i < amount; i++) {
//                     if (buckets[i] >= milk) {
//                         now = offers[i];
//                         if (now < lowest) {
//                             lowest = now;
//                             indexForBuckets = buckets[i];
//                         }
//                     }
//                 }
//                 milk -= indexForBuckets;
//             }

//             while (milk > buckets.back()) {
//                 milk -= index;
//                 total += totalPrice;
//             }
//         }

//         total += lowest;
//         cout << total << endl;
//     }
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, Q;
    cin >> N >> Q;

    vector<long long> price(N);
    cin >> price[0];

    // normalize prices
    for (int i = 1; i < N; i++) {
        cin >> price[i];
        price[i] = min(price[i], 2 * price[i - 1]);
    }
    if (N>30){
        N=30;
    }

    while (Q--) {
        long long x;
        cin >> x;

        long long curCost = 0;
        long long best = LLONG_MAX;

        for (int j = N - 1; j >= 0; j--) {
            long long bucket = 1LL << j;
            long long take = x / bucket;

            x -= take * bucket;
            curCost += take * price[j];

            if (x == 0)
                best = min(best, curCost);
            else
                best = min(best, curCost + price[j]);
        }

        cout << best << '\n';
    }

    return 0;
}
