#include<bits/stdc++.h>
vector < int > sortedArray(vector < int > a, vector < int > b) {
    int i=0, j=0;
    int n=a.size();
    int m=b.size();
    vector<int>Unionarr;
    while(i<n && j<m){
        if(a[i]<=b[j]){
            if(Unionarr.empty() || Unionarr.back()!=a[i]){
                Unionarr.push_back(a[i]);
            }
            i++;
        }
        else{
            if(Unionarr.empty() || Unionarr.back()!=b[j]){
                Unionarr.push_back(b[j]);
            }
            j++;
        }
    }
    while(i<n){
        if(Unionarr.back()!=a[i]){
            Unionarr.push_back(a[i]);
        }
        i++;
    }
    while(j<m){
       if(Unionarr.back()!=b[j]){
            Unionarr.push_back(b[j]);
        }
        j++; 
    }
    return Unionarr;
}