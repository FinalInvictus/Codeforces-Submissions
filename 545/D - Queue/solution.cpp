//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;++i)
        cin>>a[i];
    sort(a.begin(), a.end());
    ll wait = 0;
    int count =0;
    int i =0;
    while (i<n) {
        if (wait<=a[i]) {
            count++;
            wait += a[i];
        }
        i++;
    }
    cout<<count;
 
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