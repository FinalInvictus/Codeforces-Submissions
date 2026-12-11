//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
bool check(ll x, ll y) {
    if (x>=1 && x<=1e9 && y>=1 && y<=1e9)
        return true;
    return false;
}
 
void solve() {
    int x0,y0,x1,y1;
    cin>>x0>>y0>>x1>>y1;
    pair<int,int> start = {x0,y0};
    pair<int,int> end = {x1,y1};
    map<pair<ll,ll>,bool> adj;
    map<pair<ll,ll>,bool> vis;
    int n;
    cin>>n;
    for (int i=0;i<n;++i) {
        int r,a,b;
        cin>>r>>a>>b;
        for (int j=a;j<=b;++j) {
            adj[{r,j}] = true;
            vis[{r,j}]= true;
        }
    }
    queue<pair<int,int>> q;
    map<pair<int,int>,int> dist;
    dist[start] = 0;
    adj[start] = true;
    vis[start] = false;
    q.push(start);
    while (!q.empty()) {
        auto [u,v] = q.front();
        q.pop();
        if (u == end.first && v == end.second)
            break;
        vector<int> dx = {1,0,-1};
        for (int x:dx) {
            for (int y:dx) {
                int c1 = u +x;
                int c2 = v + y;
                bool condition = adj[{c1,c2}] && vis[{c1,c2}];
                if (check(c1,c2) && condition) {
                    dist[{c1,c2}] = dist[{u,v}] +1;
                    vis[{c1,c2}] = false;
                    q.push({c1,c2});
                }
            }
        }
    }
    if (!dist[end])
        cout<<-1;
    else
        cout<<dist[end];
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