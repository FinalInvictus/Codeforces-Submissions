#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int hired =0;
    int count =0;
    for (int i=0;i<n;++i) {
        cin>>a[i];
        hired += a[i];
        if (hired<0) {
            count++;
            hired -= a[i];
        }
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