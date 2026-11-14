#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;
        cin>>s;

        int cnt = 0, max_consecutive = 0;
        for(int i = 0; i < n; i++){
            cnt++;
            if((i < n - 1) and (s[i] != s[i + 1])){
                max_consecutive = max(max_consecutive, cnt);
                cnt = 0;
            }
        }

        max_consecutive = max(max_consecutive, cnt);
        cout<<max_consecutive + 1;
        cout<<endl;
    }

    return 0;
}