#include <bits/stdc++.h>

int findMajorityElement(int arr[], int n) {
    int candidate = 0, cnt = 0;
    for (int i = 0; i < n; i++) {
        if (cnt == 0) {
            candidate = arr[i];
        }
        if (candidate == arr[i]) {
            cnt++;
        } else {
            cnt--;
        }
    }
    int freq = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate) {
            freq++;
        }
    } 
    if (freq > n / 2) {
        return candidate;
    }
    return -1;
}