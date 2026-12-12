#include <bits/stdc++.h>
using namespace std;

vector<int> sieve(1e6+1,0); 

int main(){
    for(int x=2;x<=1e6;x++){
        if(sieve[x] != 0) continue;
        for(int u = 2*x;u<=1e6;u+=x){
            if(sieve[u] == 0){
                sieve[u] = x;
            }
        }
    }

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int res = 1;
        while(sieve[n] != 0){
            int alpha = 1;
            int spf = sieve[n];
            while(n%spf == 0){
                alpha++;
                n /= spf;
            }
            res *= alpha;
        }
        if(n>1) res *= 2;
        cout << res << '\n'; 
    }
}