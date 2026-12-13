#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long  n,k;
    cin >> n >> k;
    if(k*k > n) {
        cout << "NO" << endl;
        return ;
    }
    if((k + n) % 2 == 0){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl; 
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}