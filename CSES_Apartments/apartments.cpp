#include <bits/stdc++.h>
using namespace std;

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int people, apartments, difference;
    cin>>people>>apartments>>difference;
    vector<int>desiredSize(people);
    vector<int>apartmentSize(apartments);

    for (int i = 0; i<people; i++){
        cin>>desiredSize[i];
    }
    for (int i = 0; i<apartments; i++){
        cin>>apartmentSize[i];
    }
    sort(desiredSize.begin(), desiredSize.end());
    sort(apartmentSize.begin(), apartmentSize.end());

    int i = 0, j = 0;
    int count = 0;

    while (i < people && j < apartments) {
        if (abs(desiredSize[i] - apartmentSize[j]) <= difference) {
            count++;
            i++;
            j++;
        }
        else if (apartmentSize[j] < desiredSize[i] - difference) {
            j++; // apartment too small
        }
        else {
            i++; // apartment too big
        }
    }

    cout << count;
}
    // for (int i = 0; i<people; i++){
    //     for (int j = 0; j<apartments; j++){
    //         if (abs(apartmentSize[j] - desiredSize[i]) < difference){
    //             count++;
    //             break;
    //         }
    //         if (apartmentSize[j]==desiredSize[i]){
    //             count++;
    //             break;
    //         }

    //     }
    // }
    // cout<<count;

