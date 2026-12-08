#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    ll a,b;
    cin>>a>>b;
    ll t=0;
    do{
        a *=3;
        b*=2;
        t++;
    }while (a<=b);
    cout<<t;
}
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}