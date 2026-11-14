#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int a, b, n;
        cin>>a>>b>>n;
        
        vector<int> tools(n);
        for(int i = 0; i < n; i++){
            cin>>tools[i];
        }

        int cur_time = 1;
        int time_elapsed = b - 1;
        sort(tools.begin(), tools.end());
        for(int i = 0; i < n; i++){
            cur_time = min(a, cur_time + tools[i]);
            if(i < n - 1){
                time_elapsed += (cur_time - 1);
                cur_time = 1;
            }
        }

        cout<< time_elapsed + cur_time;
        cout<<endl;
    }

    return 0;
}