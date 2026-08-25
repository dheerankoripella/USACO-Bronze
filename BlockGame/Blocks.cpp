#include <iostream>
#include <bits/stdc++.h>
using namespace std;
#include <vector>
//WRONG SOLUTION COUNTS EVERY LETTER!!! MISUNDERSTOOD PROBLEM!!!!
// int main() {
//     freopen("input.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
//     ios_base::sync_with_stdio(0); cin.tie(0);

//     char alphabets[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

//     int amount;
//     cin>>amount;
//     char inputVal;
//     vector<char>inputVec;
//     while (cin >> inputVal) {
//         inputVec.push_back(inputVal);
//     }
//     for (int i = 0; i<26; i++){
//         int count = 0;
//         for (int t = 0; t<inputVec.size(); t++){
//             if (inputVec[t]==alphabets[i]){
//                 count++;
//             }
//         }
//         cout<<count<<endl;
//     }
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(0); cin.tie(0);

    int N;
    cin >> N;

    // Alphabet array
    char letters[26] = {
        'a','b','c','d','e','f','g','h','i','j','k','l','m',
        'n','o','p','q','r','s','t','u','v','w','x','y','z'
    };

    // answer[i] = total blocks needed for letters[i]
    int answer[26] = {0};

    for (int i = 0; i < N; i++) {
        
        string word1, word2;
        cin >> word1 >> word2;

        int count1[26] = {0};
        int count2[26] = {0};

        for (char c : word1) {
            for (int j = 0; j < 26; j++) {
                if (letters[j] == c) {
                    count1[j]++;
                    break;
                }
            }
        }

        for (char c : word2) {
            for (int j = 0; j < 26; j++) {
                if (letters[j] == c) {
                    count2[j]++;
                    break;
                }
            }
        }

        for (int j = 0; j < 26; j++) {
            answer[j] += max(count1[j], count2[j]);
        }
    }

    for (int i = 0; i < 26; i++) {
        cout << answer[i] << '\n';
    }

    return 0;
}
