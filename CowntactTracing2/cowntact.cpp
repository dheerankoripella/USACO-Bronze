#include <bits/stdc++.h>
using namespace std;
//did not do myself i had good notes but kept running into issues
int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int amount;
    cin>>amount;
    string nums;
    cin>>nums;
    vector<int>seg;
    int currCount = 0;
    int minCount = 1e8;

    int daysPassed = 1e9;

    int i = 0;
    while (i < amount) {
        if (nums[i] == '0') {
            i++;
            continue;
        }

        int j = i;
        while (j < amount && nums[j] == '1') j++;

        int len = j - i;
        seg.push_back(len);

        if (i == 0 || j == amount) {
            daysPassed = min(daysPassed, len - 1);
        } else {
            daysPassed = min(daysPassed, (len - 1) / 2);
        }

        i = j;
    }
    int spread = 2 * daysPassed + 1;
    int ans = 0;

    for (int x : seg){
        ans += (x + spread - 1) / spread;  // ceil division
    }

    cout << ans;

    

}