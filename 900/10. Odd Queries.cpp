#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n, q;
        cin>>n>>q;

        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        int sum = 0;
        vector<int> prefix_sum(n);
        for(int i = 0; i < n; i++){
            sum += a[i];
            prefix_sum[i] = sum;
        }

        while(q--){
            int l, r, k;
            cin>>l>>r>>k;
            int extra_sum = 0;
            int newSum = sum - (prefix_sum[r - 1] - (l > 1 ? prefix_sum[l - 2] : 0)) + (r - l + 1) * k;
            // Check if the new sum after adding extra_sum is odd
            if(newSum % 2 != 0){
                cout<<"YES"<<endl;
            } else {
                cout<<"NO"<<endl;
            }
        }
    }

    return 0;
}