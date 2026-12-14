#include<bits/stdc++.h>
using namespace std;

int go(vector<int> &arr, int k){
    int val = (k == 4) ? 2 : k;
    int cost = INT_MAX, idx = -1;
    for(int i = 0; i < arr.size(); i++){
        int rem = (arr[i] % val);
        int new_cost = (rem == 0) ? 0 : (val - rem);
        // cout<<i<<" "<<arr[i]<<" "<<k<<"\n";
        if(new_cost < cost){
            cost = new_cost;
            idx = i;
        }
    }

    int cost1 = INT_MAX;
    int cost2 = INT_MAX;
    
    if(k == 4){
        // cout<<cost<<" "<<idx<<endl;
        for(int i = 0; i < arr.size(); i++){
            int rem = (arr[i] % val);
            int new_cost = (rem == 0) ? 0 : (val - rem);
            if((new_cost <= cost1) and (idx != i)){
                cost1 = new_cost;
            }   
        }
        
        for(int i = 0; i < arr.size(); i++){
            int rem = (arr[i] % k);
            int new_cost = (rem == 0) ? 0 : (k - rem);
            if(new_cost <= cost2){
                cost2 = new_cost;
            }   
        }

    }else{
        return cost;
    }

    return min(cost + cost1, cost2);
}

int main(){
    int t;
    cin>>t;

    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int> arr(n);

        for(int i = 0; i < n; i++){
            cin>>arr[i];
        }
        
        cout<<go(arr, k)<<endl;
    }
    return 0;
}