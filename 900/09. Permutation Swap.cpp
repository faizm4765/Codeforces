#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        int diff = 0, res = 0;
        for(int i = 0; i < n; i++){
            diff = abs(i - (arr[i] - 1));
            res = __gcd(res, diff);
        }
        
        cout<<res<<endl;
    }
    

    return 0;
}