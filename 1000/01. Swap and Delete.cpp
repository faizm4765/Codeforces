#include <bits/stdc++.h>
using namespace std;


// lets write code in the below method
int go(string &s){
    int zero_cnt = 0, one_cnt = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '0'){
                zero_cnt++;
            }else{
                one_cnt++;
            }
        }
        
    if(zero_cnt == one_cnt)
        return 0;
    
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '0'){
            one_cnt--;
        }else{
            zero_cnt--;
        }

        if((zero_cnt < 0) or (one_cnt < 0))
            return s.size() - i;
    }

    return 0;
}

int main(){
    int t;
    cin>>t;

    while(t--){
        string s;
        cin>>s;
        
        cout<<go(s);
        cout<<"\n";
    }

    return 0;
}