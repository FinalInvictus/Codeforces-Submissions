#include <bits/stdc++.h>
using namespace std;
 
#define ll long long;
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int count =0;
    for (int i=0;i<n;++i)
        cin>>a[i];
    sort(a.begin(),a.end());
    for (int i=0;i<n;++i)
        if (a[i]>a[0]&&a[i]<a[n-1])
            count++;
    cout<<count;
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
}