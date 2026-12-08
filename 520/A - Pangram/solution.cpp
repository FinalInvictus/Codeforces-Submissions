#include <bits/stdc++.h>
using namespace std;
 
#define ll long long;
 
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    set<char> p;
    for (int i=0;i<n;++i) {
        if (s[i]>='A'&&s[i]<='Z') {
            s[i] += 32;
            p.insert(s[i]);
        }
        else
            p.insert(s[i]);
    }
    if (p.size()==26)
        cout<<"YES";
    else
        cout<<"NO";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
}