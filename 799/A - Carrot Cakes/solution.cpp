#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n,t,d,k;
    cin>>n>>t>>k>>d;
    int batches = (n+k-1)/k;
    int l2b = (batches-1)*t;
    if (l2b>d)
        cout<<"YES";
    else
        cout<<"NO";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}
 