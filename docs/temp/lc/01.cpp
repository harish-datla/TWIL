/*
# 1. Maximum working days in a window

## Problem

Given an array where `1` marks a working day and `0` a non-working day, and an integer `K`, find the greatest number of working days contained in any `K` consecutive days. The window must fit entirely inside the array.

## Test cases

- `days = [1, 0, 1, 1, 0], K = 3` → `2`
- `days = [1, 1, 1, 1], K = 2` → `2`
- `days = [0, 0, 0], K = 2` → `0`
*/

#include<bits/stdc++.h>
using namespace std;

int maxNoOfWorkingDaysInWindow(vector<int>& days, int windowSize){
    if(windowSize > days.size() || windowSize <= 0){
        return 0;
    }

    int windowSum = 0;
    for(int i = 0 ; i < windowSize ; i++){
        windowSum += days[windowSize];
    }
    int maxSum = windowSum;
    for(int i = windowSize ; i < days.size() ; i++){
        windowSum+=days[i];
        windowSum-=days[i-windowSize];
        maxSum = max(maxSum, windowSum);
    }

    return windowSum;
}


int main(){
    int noOfTestCases ;
    cin >> noOfTestCases;

    for(int i = 0 ; i < noOfTestCases ; i++){
        int arraySize, windowSize;
        cin >> arraySize >> windowSize;
        vector<int> days(arraySize, 0);
        for(int i = 0 ; i < arraySize ; i++){
            cin >> days[i];
        }
        cout << maxNoOfWorkingDaysInWindow(days, windowSize);
    }

}