#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;

vector<int> dp;
int ans = 0;

void dfs(int node,int parent){
    int max1 = 0;
    int max2 = 0;
    for(auto u : adj[node]){
        if(parent == u) continue;
        dfs(u,node);
        int depth = dp[u] + 1;
        if(depth > max1){
            max2 = max1;
            max1 = depth;
        }
        else if(depth > max2){
            max2 = depth;
        }
        ans = max(ans,max1+max2);
        dp[node] = max1;
        
    }
}

int main(){
    int n;
    cin >> n;
    adj.resize(n+1);
    dp.resize(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1,0);
    cout << ans << endl;
}