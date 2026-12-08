//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    ll a,b,n;
    cin>>a>>b>>n;
    bool check = false;
    for (int i=0;i<10;++i) {
        if ((a*10+i)%b==0) {
            cout<<a<<i;
            for (int j=0;j<n-1;++j)
                cout<<'0';
            check = true;
            break;
        }
    }
    if (!check)
        cout<<-1;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}