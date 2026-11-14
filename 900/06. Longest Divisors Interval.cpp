#include<bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin>>t;

    while(t--){
        long long n;
        cin>>n;
        
        long long st = 1;
        while(n % st == 0){
            st++;
        }

        cout<<st-1<<"\n";
    }

    return 0;
}