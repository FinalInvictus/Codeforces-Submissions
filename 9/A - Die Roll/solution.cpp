#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int y,w;
    cin>>y>>w;
    int maxi = max(y,w);
    int chance = 7-maxi;
    int common = gcd(chance,6);
    int a = chance/common;
    int b = 6/common;
    cout<<a<<"/"<<b;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}