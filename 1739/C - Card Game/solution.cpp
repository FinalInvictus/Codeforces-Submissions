//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
const ll mod = 998244353;
 
ll fact(ll n) {
    if (n==0)
        return 1;
    return n * fact(n-1);
}
 
ll C[61][61];
 
void precompute() {
    for (int i=0;i<=60;++i) {
        C[i][0]=C[i][i]=1;
        for (int j=1;j<i;++j)
            C[i][j] =(C[i-1][j-1]+C[i-1][j])%mod;
    }
}
 
void solve() {
    ll n;
    cin>>n;
    //a -> alex win
    //b -> boris win
    //c -> draw
    vector<ll> a(n+1);
    vector<ll> b(n+1);
    a[2] = 1;
    b[2] = 0;
    if (n==2) {
        cout<<a[2]<<' '<<b[2]<<' '<<1<<'
';
        return;
    }
    for (int i=4;i<=n;i+=2) {
        int k = i/2;
        a[i] = (C[i-1][k-1] + b[i-2]);
        b[i] = (C[i-2][k-2] + a[i-2]);
    }
    cout<<a[n]%mod<<' '<<b[n]%mod<<' '<<1<<'
';
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    precompute();
    while (t--)
        solve();
    return 0;
}