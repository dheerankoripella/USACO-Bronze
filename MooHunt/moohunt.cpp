#include <bits/stdc++.h>
using namespace std;

int main() {
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    int N, K;
    cin >> N >> K;

    // 3D array to count moves targeting each triple
    int freq[20][20][20] = {}; // N <= 20

    for (int i = 0; i < K; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        x--; y--; z--; // 0-index
        freq[x][y][z]++;
    }

    int largest = 0;
    int boards = 0;

    // Generate all boards as strings
    for (int p = 0; p < (1 << N); p++) {
        string s = "";
        for (int i = 0; i < N; i++)
            s += (p & (1 << i)) ? 'O' : 'M';

        int count = 0;

        // Only loop over the triples that actually appear in moves
        for (int x = 0; x < N; x++) {
            if (s[x] != 'M') continue;
            for (int y = 0; y < N; y++) {
                if (s[y] != 'O') continue;
                for (int z = 0; z < N; z++) {
                    if (s[z] != 'O') continue;
                    if (freq[x][y][z] > 0)
                        count += freq[x][y][z];
                }
            }
        }

        if (count > largest) {
            largest = count;
            boards = 1;
        } else if (count == largest) {
            boards++;
        }
    }

    cout << largest << " " << boards << "\n";
}
