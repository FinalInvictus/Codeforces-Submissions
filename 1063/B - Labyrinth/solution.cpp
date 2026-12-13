//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
int n,m;
 
bool check(int x,int y) {
    if (x>=0 && x<n && y>=0 && y<m)
        return true;
    return false;
}
 
void solve() {
    cin>>n>>m;
    //(r,c) - starting cell
    int r,c;
    cin>>r>>c;
    r--;
    c--;
    int x,y;
    cin>>x>>y;
    vector<string> adj(n);
    for (int i=0;i<n;++i)
        cin>>adj[i];
    // . = free cell
    // * = obstacle
    // + --> visited cell
    queue<pair<pair<int,int>,pair<int,int>>> q;
    vector<vector<int>> g(n,vector<int>(m,INT_MAX));
    vector<pair<int,int>> dx = {{0,1},{0,-1},{1,0},{-1,0}};
    q.push({{r,c},{0,0}});
    g[r][c] = 0;
    ll count =1;
    while (!q.empty()) {
        auto [p,w] = q.front();
        q.pop();
        for (auto [u,v]:dx) {
            int a = p.first + u;
            int b = p.second + v;
            int lw = w.first;
            int rw = w.second;
            if (!check(a,b) || adj[a][b] == '*')
                continue;
            //right
            if (v==1)
                ++rw;
            if (v==-1)
                ++lw;
            if (lw>x || rw>y)
                continue;
            if (lw < g[a][b]) {
                if (g[a][b] == INT_MAX)
                    count++;
                g[a][b] = lw;
                q.push({{a,b},{lw,rw}});
            }
 
        }
    }
    cout<<count;
 
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // int t;
    // cin>>t;
    // while (t--)
        solve();
    return 0;
}