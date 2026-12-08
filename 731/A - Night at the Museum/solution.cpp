#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    string s;
    cin>>s;
    int r =0;
    char temp = 'a';
    for (int i=0;i<s.length();i++) {
        r += min(abs(temp-s[i]),26-abs(temp-s[i]));
        temp = s[i];
    }
    cout<<r;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}