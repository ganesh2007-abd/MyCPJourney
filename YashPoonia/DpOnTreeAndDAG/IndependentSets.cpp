#include <bits/stdc++.h>
using namespace std;


vector<vector<int>> adj;
vector<vector<int>> dp;
const int MOD = 1e9+7;

void dfs(int v,int parent){
    dp[v][0] = 1;
    dp[v][1] = 1;
    for(auto u : adj[v]){
        if(parent == u) continue;
        dfs(u,v);
        dp[v][0] = (1LL * dp[v][0] * (dp[u][0] + dp[u][1])%MOD)%MOD;
        dp[v][1] = (1LL * dp[v][1] * dp[u][0]) % MOD;
    }
}


int main(){
    int n;
    cin >> n;
    adj.resize(n+1);
    dp.resize(n+1,vector<int>(2));
    for(int i=0;i<n-1;i++){
        int x,y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    dfs(1,0);
    cout << (dp[1][0] + dp[1][1])%MOD << endl;
}