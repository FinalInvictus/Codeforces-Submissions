#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n,b,d;
    cin>>n>>b>>d;
    vector<int> a(n);
    int total =0;
    int change =0;
    for (int i=0;i<n;++i) {
        cin>>a[i];
        if (a[i]>b)
            continue;
        else {
            total += a[i];
            if (total>d) {
                change++;
                total=0;
            }
        }
    }
    cout<<change;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}