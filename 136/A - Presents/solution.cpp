#include <bits/stdc++.h>
using namespace std;
 
#define ll long long;
 
void solve() {
    int n;
    cin>>n;
    map<int,int> m;
    for (int i=0;i<n;i++) {
        int a;
        cin>>a;
        m[a] = i+1;
    }
    for (auto &pr :m) {
        cout<<pr.second<<" ";
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}