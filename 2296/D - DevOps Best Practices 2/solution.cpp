//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin >> n;
    map<string, set<string>> files;
    for (int i = 0; i < n; i++) {
        string name;
        int m;
        cin >> name >> m;
        for (int j = 0; j < m; j++) {
            string s;
            cin >> s;
            files[s].insert(name);
        }
    }
    vector<string> ans;
    for (auto &[file,u]:files) {
        if (u.size() >= 2) {
            ans.push_back(file);
        }
    }
    cout<<ans.size()<<'
';
    for (auto &s:ans) {
        cout<<s<<'
';
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // int t;
    // cin>>t;
    // while (t--)
        solve();
    return 0;
}