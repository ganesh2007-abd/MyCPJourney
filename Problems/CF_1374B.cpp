#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    int a = 0;
    int b = 0;
    while(n%2 == 0){
        a++;
        n /= 2;
    }
    while(n%3 == 0){
        b++;
        n /= 3;
    }
    if(n>1 || a > b){
        cout << -1 << '\n';
    }
    else{
        cout << ((b-a) + b) << endl;
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}