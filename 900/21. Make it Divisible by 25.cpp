#include<bits/stdc++.h>
using namespace std;

void go(){
    string s;
    cin>>s;

    int n = s.size(), cnt2 = 0;
    int res = INT_MAX;

    for(int i = n - 1; i >= 0; i--){
        int cnt = 0, cnt1 = 0;
        int idx = i;
        if(s[i] == '0'){
            // Your logic for '0' here
            if(i - 1 >= 0 && (s[i - 1] == '0' || s[i - 1] == '5')){
                res = min(res, cnt2);
                break;
            }else{
                // we need to keep track of deleted chars and find next valid '0' or '5' if any
                // find next valid '0' or '5' if any
                while(i - 1 >= 0 && s[i - 1] != '0' && s[i - 1] != '5'){
                    i--;
                    cnt++;
                }
            }
        }
        else if(s[i] == '5'){
            // Your logic for '5' here
            if(i - 1 >= 0 && (s[i - 1] == '2' || s[i - 1] == '7')){
                res = min(res, cnt2);
                break;
            }else{
                // // we need to keep track of deleted chars here
                while(i - 1 >= 0 && s[i - 1] != '2' && s[i - 1] != '7'){
                    i--;
                    cnt1++;
                }
            }   
        }else{
            cnt2++;
            continue;
        }

        if(i > 0)
            res = min(res, cnt2 + max(cnt, cnt1));

        i = idx;
        cnt2++;
    }

    cout << res << endl;
}


int main(){
    int t;
    cin>>t;

    while(t--){
        go();
    }

    return 0;
}