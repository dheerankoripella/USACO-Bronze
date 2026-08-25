#include <iostream>
#include <vector>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int n, q;
    cin >> n >> q;

    // cnt[dimension][a][b]
    vector<vector<vector<int>>> cnt(3,
        vector<vector<int>>(n, vector<int>(n, n))
    );

    int ans = 0;

    while (q > 0) {
        q--;

        int x, y, z;
        cin >> x >> y >> z;

        // Instead of fancy loop, just write it out clearly:

        // Dimension 0 → uses (y, z)
        cnt[0][y][z]--;
        if (cnt[0][y][z] == 0) {
            ans++;
        }

        // Dimension 1 → uses (x, z)
        cnt[1][x][z]--;
        if (cnt[1][x][z] == 0) {
            ans++;
        }

        // Dimension 2 → uses (x, y)
        cnt[2][x][y]--;
        if (cnt[2][x][y] == 0) {
            ans++;
        }

        cout << ans << "\n";
    }

    return 0;
}