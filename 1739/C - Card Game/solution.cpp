//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
const ll mod = 998244353;
 
//Pascal's triangle tells us that we can basically do c(n r) = c(n-1 r-1) + c(n-1 r)
 
ll c[61][61];
 
void compute() {
    for (int i=0;i<=60;++i) {
        c[i][i] = c[i][0] = 1;
        for (int j=1;j<i;++j) {
            c[i][j] = (c[i-1][j-1] + c[i-1][j])%mod;
        }
    }
}
 
void solve() {
    int n;
    cin>>n;
    vector<ll> a(n+1);//distri for alex to win
    vector<ll> b(n+1);
    a[2] = 1;
    b[2] = 0;
    for (int i=4;i<=n;i+=2) {
        int k = i/2;
        a[i] = (c[i-1][k-1] + b[i-2])%mod;
        b[i] = (c[i][k] - a[i] -1+mod)%mod;
    }
    cout<<a[n]<<' '<<b[n]<<' '<<1<<'
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    compute();
    while (t--)
        solve();
    return 0;
}