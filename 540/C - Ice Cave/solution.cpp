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
    vector<string> adj(n);
    for (int i=0;i<n;++i)
        cin>>adj[i];
    int r1,r2,c1,c2;
    cin>>r1>>c1;
    cin>>r2>>c2;
    r1--;
    r2--;
    c1--;
    c2--;
    vector<pair<int,int>> dx = {{0,1},{0,-1},{1,0},{-1,0}};
    queue<pair<int,int>> q;
    q.push({r1,c1});
    adj[r1][c1] = 'X';
    while (!q.empty()) {
        auto [x,y] = q.front();
        q.pop();
        for (auto [u,v]:dx) {
            int a = x + u;
            int b = y + v;
            if (check(a,b)) {
                if (a == r2 && b == c2 && adj[a][b] == 'X') {
                    cout<<"YES";
                    return;
                }
                if (adj[a][b] == '.') {
                    adj[a][b] = 'X';
                    q.push({a,b});
                }
            }
 
        }
    }
    cout<<"NO";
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