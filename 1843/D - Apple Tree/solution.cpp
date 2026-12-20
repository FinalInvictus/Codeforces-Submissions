//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
vector<vector<int>> g;
vector<ll> cnt;
 
void dfs(int u,int v){
    if (g[u].size()==1 && g[u][0]==v)
        cnt[u] = 1;
    else{
        for (int x:g[u]){
        if (x==v)
            continue;
        dfs(x,u);
        cnt[u] += cnt[x];
    }
    }
}
 
 
void solve() {
    int n,q;
    cin>>n;
    g.assign(n+1,vector<int>());
    for (int i=0;i<n-1;++i){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    cnt.assign(n+1,0);
    dfs(1,-1);
    cin>>q;
    while(q--){
        int x,y;
        cin>>x>>y;
        cout<<1LL * cnt[x] * cnt[y]<<'
';
    }
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
        solve();
    return 0;
}