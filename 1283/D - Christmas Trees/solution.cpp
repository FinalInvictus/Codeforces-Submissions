//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n,m;
    cin>>n>>m;
    vector<int> x(n);
    for (int i=0;i<n;++i)
        cin>>x[i];
    map<int,int> d;
    queue<int> q;
    for (int i=0;i<n;++i) {
        d[x[i]] = 0;
        q.push(x[i]);
    }
    ll ans =0;
    set<int> y;
    while (!q.empty()) {
        if (y.size() == m)
            break;
        auto u = q.front();
        q.pop();
        if (d[u]!=0) {
            ans += d[u];
            y.insert(u);
        }
        if (!d.count(u-1)) {
            d[u-1] = d[u] +1;
            q.push(u-1);
        }
        if (!d.count(u+1)) {
            d[u+1] = d[u] +1;
            q.push(u+1);
        }
    }
    cout<<ans<<'
';
    for (auto it:y)
        cout<<it<<' ';
 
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