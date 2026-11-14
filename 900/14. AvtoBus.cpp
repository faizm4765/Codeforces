#define ll unsigned long long 
#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int t;
    cin>>t;
    
    while(t--){
        
        unsigned long long n;
        cin>>n;
        if(n < 4){
            cout<<-1<<"\n";
            continue;
        }
        
        if((n == 4) or (n == 6)){
            cout<<1<<" "<<1<<"\n";
        }else if((n % 4 == 0) and (n % 6 == 0)){
            ll min_bus = (ll)(n) / 6;
            ll max_bus = (ll)(n) / 4;
            
            cout<<min_bus<<" "<<max_bus<<"\n";
        }else{
            //  solve equation 4x + 6y = n for non-negative integers x and y. Though there can be multiple solutions, we are interested in finding smallest x s that we get maximum y, implying minimum and maximum buses.
            if(n & 1){
                cout<<-1<<"\n";
                continue;
            }

            cout<<(n / 6) + (n % 6 != 0)<<" "<<(n / 4)<<"\n";
        }

    }
    
    return 0;
}

// we need to find 4x + 6y = n, where x and y are non-negative integers representing the number of 4-seater and 6-seater buses respectively.
// its a mathematical problem where we need to find non-negative integer solutions for the equation 4x + 6y = n.

// if we put y as 0 
// then 4x = n, which means n must be divisible by 4 for a solution to exist with only 4-seater buses.
// similarly, if we put x as 0 then 6y = n, which means n must be divisible by 6 for a solution to exist with only 6-seater buses.

// x = (n - 6 * y) / 4
