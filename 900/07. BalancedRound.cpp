#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n, k;
        cin>>n>>k;

        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }

        sort(v.begin(), v.end());
        int lc = 1, res = 0;

        for(int i = 0; i < n - 1; i++){
            if(v[i + 1] - v[i] > k){
                res = max(res, lc);
                lc = 1;
            }
            else{
                lc++;
            }
        }

        res = max(res, lc);
        cout<<n - res<<"\n";
    }

    return 0;
}