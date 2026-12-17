#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin >> n;
    n++;
    long long p = 1;
    long long ans = 0;
    auto prod = [](long long k){
        long long z = 1;
        while(k != 0){
            z *= (k%10);
            k /= 10;
        }
        return z;
    };
    while(n!=0){
        ans = max(ans,prod(n*p-1));
        n /= 10;
        p *= 10;
    }
    cout << ans << endl;
}