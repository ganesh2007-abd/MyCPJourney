#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n;
    cin >> n;
    long long mini = (n+5)/6;
    long long maxi = n/4;
    if(n%2 != 0 || n < 4){
        cout << -1 << endl;
    }
    else{
        cout << mini << ' ' << maxi << endl;
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}