#include <bits/stdc++.h>
using namespace std;

vector<long long> p_power;

vector<long long> compute_hash_function(string s,int p,int mod){
    int n = s.size();
    p_power.resize(n,1);
    vector<long long> h(n+1,0);
    for(int i=1;i<n;i++){
        p_power[i] = (p_power[i-1]*p)%mod;
    }
    for(int i=0;i<n;i++){
        h[i+1] = (h[i] + ((s[i]-'a'+1)*p_power[i])%mod)%mod;
    }
    return h;
}

int main(){
    string s;
    cin >> s;
    int n = s.size();
    const int mod = 1e9+9;
    vector<long long> h = compute_hash_function(s,31,mod);
    int cnt = 0;
    for(int l=1;l<=n;l++){
        unordered_set<long long> hs;
        for(int i=0;i+l<=n;i++){
            long long presenthash = (h[i+l] + mod - h[i])%mod;
            presenthash = (presenthash * p_power[n-i-1])%mod;
            hs.insert(presenthash);
        }
        cnt += hs.size();
    }
    cout << cnt;
}