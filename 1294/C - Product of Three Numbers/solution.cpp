//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    set<int> factors;
    for (int i = 2;i*i<=n;++i) {
        if (factors.size()==2)
            break;
        while(n%i==0 && !factors.count(i)) {
            factors.insert(i);
            n/=i;
            break;
        }
    }
    if (n>1)
        factors.insert(n);
    bool run = false;
    if (factors.size()>=3)
        run = true;
    if (run) {
        cout<<"YES"<<'
';
        for (auto it:factors)
            cout<<it<<' ';
        cout<<'
';
    }
    if (!run)
        cout<<"NO"<<'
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