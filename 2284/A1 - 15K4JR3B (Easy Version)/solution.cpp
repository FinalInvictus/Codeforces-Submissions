//Author: CelestialRex
#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    ll l=0;
    ll b =0;
    ll total = 0;
    while (n--) {
        if (l<=b)
            l += 1;
        else
            b += 1;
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