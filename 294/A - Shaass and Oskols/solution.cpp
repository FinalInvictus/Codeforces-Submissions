#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n,m;
    cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;++i)
        cin>>a[i];
    cin>>m;
    vector<pair<int,int>> rp(m);
    for (int i=0;i<m;++i) {
        cin>>rp[i].first>>rp[i].second;
        int row = rp[i].first-1;
        int pos = rp[i].second;
        if (row==0) {
            a[row+1]+= a[row]-pos;
            a[row] = 0;
        }
        else if (row==n-1) {
            a[row-1]+=pos-1;
            a[row] = 0;
        }
        else {
            a[row+1]+= a[row]-pos;
            a[row-1]+=pos-1;
            a[row] = 0;
        }
    }
    for (int i=0;i<n;++i)
        cout<<a[i]<<'
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}