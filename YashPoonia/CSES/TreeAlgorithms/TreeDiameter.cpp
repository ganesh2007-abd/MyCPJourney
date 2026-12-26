#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;

pair<int,int> dfs(int node,int parent,int dist){
    pair<int,int> res = {dist,node};
    for(auto u : adj[node]){
        if(u == parent) continue;
        res = max(res,dfs(u,node,dist+1));
    }
    return res;
}

int main(){
    int n;
    cin >> n;
    adj.resize(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    auto far1 = dfs(1,0,0);
    auto far2 = dfs(far1.second,0,0);
    cout << far2.first << endl;
}