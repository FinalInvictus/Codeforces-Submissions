//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    vector<pair<int,int>> a(n);
    for (int i=0;i<n;++i)
        cin>>a[i].first>>a[i].second;
    sort(a.begin(),a.end());
    int ans =0;
    for (int i=0;i<n;++i) {
        int x = a[i].first;
        int y = a[i].second;
        ans = min(x,y)>=ans?min(x,y):max(x,y);
    }
    cout<<ans;
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}