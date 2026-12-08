#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n;
    cin>>n;
    vector<pair<int,int>> p(n);
    int count =0;
    for (int i=0;i<n;++i)
        cin>>p[i].first>>p[i].second;
    for (int i=0;i<n;++i)
        for (int j=0;j<n;++j)
            if (p[i].first==p[j].second)
                count++;
    cout<<count;
 
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}