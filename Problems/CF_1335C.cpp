#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        mpp[x]++;
    }
    int mx = INT_MIN;
    for(auto k : mpp){
        mx = max(mx,k.second);
    }
    int dist = mpp.size();
    if(dist == mx){
        cout << dist - 1 << endl;
    }
    else{
        cout << min(mx,dist) << endl;
    }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}