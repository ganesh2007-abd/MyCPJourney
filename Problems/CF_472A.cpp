#include <bits/stdc++.h>
using namespace std;

vector<bool> findprimes(long long n,vector<int>& primes){
    vector<bool> isprime(n+1,true);
    isprime[0] = isprime[1] = false;
    for(int i=2;i<=n;i++){
        if(isprime[i]){
            primes.push_back(i);
            for(long long j=1LL*i*i;j<=n;j+=i){
                isprime[j] = false;
            }
        }
    }
    return isprime;
}

int main(){
    // long long n;
    // cin >> n;
    // vector<int> primes;
    // vector<bool> isprime = findprimes(n,primes);
    // for(long long i=4;i<=n;i++){
    //     if(!isprime[i] && !isprime[n-i]){
    //         cout << i << ' ' << n-i << endl;
    //         return 0;
    //     }
    // }

    int n;
    cin >> n;
    if(n%2 == 0){
        cout << 4 << ' ' << n-4 << endl;
    }
    else{
        cout << 9 <<' ' << n-9 << endl;
    }
}