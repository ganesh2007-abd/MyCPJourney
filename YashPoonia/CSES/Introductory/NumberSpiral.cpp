#include <bits/stdc++.h>
using namespace std;


void solve(){
    long long r,c;
    cin >> r >> c;
    long long ans = 0;
    if(r >= c){
        ans += 1LL*(r-1)*(r-1);
        if(r%2 == 1){
            ans += c;
        }
        else{
            ans += (r+(r-c));
        }
    }
    else if(c > r){
        ans += 1LL*(c-1)*(c-1);
        if(c%2 == 0){
            ans += r;
        }
        else{
            ans += (c+(c-r));
        }
    }
    cout << ans << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}