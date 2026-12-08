//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    ll n;
    cin>>n;
    ll x =0;
    for (ll i=2;i*i<=n;++i)
        if (n%i==0) {
            x = i;
            break;
        }
    if (x==0)
        x = n;
    ll a = n/x;
    ll b = n - a;
    cout<<a<<' '<<b<<'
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