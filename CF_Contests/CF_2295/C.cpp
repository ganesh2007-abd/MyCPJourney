#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
    ll n,x;
    cin >> n >> x;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin >> a[i];
    string ans = "-";
    for(ll i=1;i<n;i++){
        ll prev = a[i-1];
        if(a[i] >= prev){
            ans += '-';
            continue;
        }
        ll add = a[i] + x;
        ll mul = a[i] * x;
        bool okAdd = add >= prev;
        bool okMul = mul >= prev;
        if(!okAdd && !okMul){
            cout << -1 << '\n';
            return;
        }
        if(okAdd && (!okMul || add <= mul)){
            a[i] = add;
            ans += '+';
        }else{
            a[i] = mul;
            ans += '*';
        }
    }
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) solve();
}