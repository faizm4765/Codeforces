// https://codeforces.com/problemset/problem/1726/A

#include<bits/stdc++.h>
using namespace std;

int go(vector<int>& arr, int n){
    if(n == 1) return 0;

    int max1 = INT_MIN, max2 = INT_MIN;

    // keep arr[0] fixed
    for(int i = 1; i < n; i++){
        max1 = max(max1, arr[i] - arr[0]);
    }

    //  keep arr[n-1] fixed
    for(int i = 0; i < n - 1; i++){
        max2 = max(max2, arr[n-1] - arr[i]);
    }

    // array rotated once
    int max3 = INT_MIN;
    for(int i = 0; i < n - 1; i++){
        max3 = max(max3, arr[i] - arr[i + 1]);
    }

    int res = max(max(max1, max2), max3);
    return res;
}

int main() {
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
        
        int res = go(arr, n);
        cout<<res<<endl;
    }

    return 0;
}