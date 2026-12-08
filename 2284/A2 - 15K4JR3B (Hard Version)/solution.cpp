//Author: CelestialRex
#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    vector<int> g(n);
    ll l=0;
    ll b =0;
    ll total = 0;
    for (int i=0;i<n;++i)
        cin>>g[i];
    sort(g.begin(),g.end());
    while (n--) {
        int x = g[n];
        if (l<=b)
            l += 1<<x;
        else
            b += 1<<x;
    }
    total = l*b;
    cout<<total<<'
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
        solve();
    return 0;
}