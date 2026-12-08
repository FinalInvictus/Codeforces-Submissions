#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    ll n,h;
    cin>>n>>h;
    vector<int> a(n);
    int count =0;
    for (int i=0;i<n;++i) {
        cin>>a[i];
        (a[i]>h)?count +=2:count++;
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