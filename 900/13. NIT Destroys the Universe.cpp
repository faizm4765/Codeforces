// https://codeforces.com/problemset/problem/1696/B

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
            cin>>arr[i];
        }
        
        int cmp = (arr[0] != 0);
        for(int i = 1; i < n; i++){
            if(arr[i] == 0)
                continue;

            if((arr[i] != 0) and ((i - 1 >= 0) and (arr[i - 1] != 0)))
                continue;

            if((arr[i] != 0) and (((i + 1 < n) and (arr[i + 1] == 0)) or ((i - 1 >= 0) and (arr[i - 1] == 0)))){
                cmp++;
            }
        }
        
        if(cmp == 0)
            cout<<0<<endl;
        else if(cmp == 1)
            cout<<1<<endl;
        else
            cout<<2<<endl;

    }

    return 0;
}



//  1 2 0 0 0 3 3