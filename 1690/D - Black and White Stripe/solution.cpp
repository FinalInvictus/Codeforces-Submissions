//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vector<int> a(n+1);
    for (int i=1;i<=n;++i) {
        int x =0;
        if (s[i-1]=='W')
            x = 1;
        a[i] = a[i-1] + x;
    }
    int ans = INT_MAX;
    for (int i=k;i<=n;++i) {
        ans = min(ans,a[i]-a[i-k]);
    }
    cout<<ans<<'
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