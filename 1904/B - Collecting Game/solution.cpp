//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    vector<pair<int, int>> a(n);
    for (int i=0;i<n;++i){
        cin>>a[i].first;
        a[i].second = i;
    }
    sort(a.begin(),a.end());
    vector<ll> pref(n+1);
    pref[0] = 0;
    for (int i=1;i<=n;++i)
        pref[i] = pref[i-1] + a[i-1].first;
    map<int,int> ans;
    for (int i=n-1;i>=0;--i){
        auto ele = a[i];
        if (i==n-1){
            ans[ele.second] = i;
            continue;
        }
 
        if (pref[i+1]>=a[i+1].first){
            ans[ele.second] = ans[a[i+1].second];
        }
        else
            ans[ele.second] = i;
    }
    for (auto it:ans)
        cout<<it.second<<' ';
    cout<<'
';
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
        solve();
    return 0;
}