#include <iostream>
#include <vector>
#include <string>
#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int x = 0;
    int y = 0;
    int z = 0;
    int N;
    cin>>N;
    vector<int> xCords;
    vector<int> yCords;
    vector<int> stepsVec;
    int minMaxSteps = 0;
    int maxSteps = 1000;
    
    for (int i = 0; i<N; i++){
        char direction; 
        int steps;
        cin>>direction>>steps;
        if (direction=='N'){
            for (int i = 0; i<steps; i++){
                y += 1;
                z += 1;
                xCords.push_back(x);
                yCords.push_back(y);
                stepsVec.push_back(z);
            }

        }
        if (direction=='E'){
            for (int i = 0; i<steps; i++){
                x += 1;
                z += 1;
                xCords.push_back(x);
                yCords.push_back(y);
                stepsVec.push_back(z);
            }


        }
        if (direction=='S'){
            for (int i = 0; i<steps; i++){
                y -= 1;
                z += 1;
                xCords.push_back(x);
                yCords.push_back(y);
                stepsVec.push_back(z);
            }

        }
        if (direction=='W'){
            for (int i = 0; i<steps; i++){
                x -= 1;
                z += 1;
                xCords.push_back(x);
                yCords.push_back(y);
                stepsVec.push_back(z);
            }
        }
    }
    for (int i = 0; i<xCords.size(); i++){
        for (int j = i+1; j<xCords.size(); j++){
            if (xCords[i]==xCords[j]){
                if (yCords[i]==yCords[j]){
                    minMaxSteps = stepsVec[j]-stepsVec[i];
                    maxSteps = min(maxSteps, minMaxSteps);
                }
            }
        }
    }
    // vector<int> xCords;
    // vector<int> yCords;
    // for (int i = 0; i<solutions.size(); i+=3){
    //     xCords.push_back(solutions[i]);
    // }

    // for (int j = 1; j<solutions.size(); j+=3){
    //     yCords.push_back(solutions[j]);
    // }
    // for (int j = 0; j<xCords.size(); j++){
    //     cout<<yCords[j];
    // }
    if (maxSteps == 1000){
        cout << -1;
    } else {
        cout << maxSteps;
    }


    

        

}