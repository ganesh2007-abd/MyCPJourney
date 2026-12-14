#include <bits/stdc++.h>
using namespace std;

vector<bool> findprimes(int n,vector<int>& primes){
    vector<bool> isprime(n+1,true);
    isprime[0] = isprime[1] = false;
    for(int i=2;i<=n;i++){
        if(isprime[i]){
            primes.push_back(i);
            for(int j=i*i;j<=n;j+=i){
                isprime[j] = false;
            }
        }
    }
    return isprime;
}

int main(){
    int n,k;
    cin >> n >> k;
    vector<int> primes(n);
    int cnt = 0;
    vector<bool> isprime = findprimes(n,primes);
    for(int i=0;i<primes.size()-1;i++){
        int x = 1 + primes[i] + primes[i+1];
        if(x<=n && isprime[x]){
            cnt++;
        }
        if(cnt >= k){
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
}