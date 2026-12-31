#include <bits/stdc++.h> 
vector<int> nextPermutation(vector<int> &permutation, int n)
{
    int pivot = -1;
    for (int i = n - 2; i >= 0; i--) {
        if (permutation[i] < permutation[i + 1]) {
            pivot = i;
            break;
        }
    }
    if (pivot == -1) {
        reverse(permutation.begin(), permutation.end());
        return permutation;
    }
    for (int i = n - 1; i > pivot; i--) {
        if (permutation[i] > permutation[pivot]) {
            swap(permutation[i], permutation[pivot]);
            break;
        }
    }
    int i = pivot + 1, j = n - 1;
    while (i < j) {
        swap(permutation[i++], permutation[j--]);
    }
    return permutation;
}