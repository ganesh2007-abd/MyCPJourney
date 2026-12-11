#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    for(int i = 0; i < n; i++){
        if(a[i] % 3 == 0 || a[i] % 3 == 1){
            cout << a[i] << '\n';
            return;
        }
    }
    cout << -1 << '\n';
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}