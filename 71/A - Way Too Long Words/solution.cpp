#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    string s;
    cin>>s;
    if (s.length()>10)
        cout<<s[0]<<s.length()-2<<s[s.length()-1]<<'
';
    else
        cout<<s<<'
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
        solve();
    return 0;
}
 