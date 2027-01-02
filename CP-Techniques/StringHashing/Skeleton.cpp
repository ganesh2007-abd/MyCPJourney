#include <bits/stdc++.h>
using namespace std;

long long hash_function(string s,int p,int mod){
    long long p_power = 1;
    long long hash = 0;
    for(auto c : s){
        hash = (hash + ((c-'a'+1)*p_power)%mod)%mod;
        p_power = (p_power * p)%mod;
    }
    return hash;
}