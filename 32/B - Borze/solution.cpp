//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    string s;
    cin>>s;
    string ans;
    for (int i=0;i<s.length();++i) {
        if (s[i]=='-') {
            if (s[i+1]=='-')
                ans += '2';
            else
                ans += '1';
            i +=1;
        }
        else
            ans += '0';
    }
    cout<<ans;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}