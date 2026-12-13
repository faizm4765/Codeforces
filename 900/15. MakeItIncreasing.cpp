#include<bits/stdc++.h> 
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }

        int flag = 0;
        int min_ops = 0;
        for(int i = n - 1; i > 0; i--){
            while(a[i - 1] >= a[i]){
                a[i - 1] /= 2;
                if((a[i - 1] == 0) and (i != 1)){
                    flag = 1;
                    break;
                }

                if((a[i - 1] == 0) and (a[i] == 0)){
                    flag = 1;
                    break;
                }

                min_ops++;
            }

            if(flag) break;
            // cout<<a[i]<<" ";
        }

        if(flag){
            cout<<-1<<"\n";
        }else{
            cout<<min_ops<<"\n";
        }
    }

    return 0;
}