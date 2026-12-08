//Author: CelestialRex
#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    int a =1<<n;
    int b =0;
    for (int i=0;i<(n/2)-1;++i)
        a += 1<<(i+1);
    for (int i=n/2;i<n;++i)
        b += 1<<i;
    cout<<abs(a-b)<<'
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