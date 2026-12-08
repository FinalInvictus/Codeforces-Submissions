#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    ll n;
    cin>>n;
    vector<int> a(n);
    ll count =1;
    for (ll i=0;i<n;++i)
        cin>>a[i];
    for (ll i=0;i<n-1;++i) {
        if (a[i]!=a[i+1])
            count++;
    }
    cout<<count;
}
 
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}