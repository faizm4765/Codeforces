#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        unsigned long long n;
        cin>>n;

        if(n & 1)
            cout<<"YES"<<endl;
        else{
            if((n & (n - 1)) == 0) // check if n is a power of 2
                cout<<"NO"<<endl;
            else
                cout<<"YES"<<endl;
        }
    }
    return 0;
}