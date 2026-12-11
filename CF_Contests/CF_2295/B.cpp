#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> pos(n+1);

    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        pos[x] = i;
    }

    long long ans = 0;
    int curr = 0;

    for(int i=n;i>=1;i--){
        ans += abs(pos[i] - curr);
        curr = pos[i];
    }

    cout << ans << '\n';
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}