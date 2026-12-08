#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n;
    ll x;
    cin>>n>>x;
    int count =0;
    vector<pair<char,int>> d(n);
    for (int i=0;i<n;++i) {
        cin>>d[i].first>>d[i].second;
        if (d[i].first =='+')
            x += d[i].second;
        else {
            if (x>=d[i].second)
                x-= d[i].second;
            else
                count++;
        }
    }
    cout<<x<<" "<<count;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}
 