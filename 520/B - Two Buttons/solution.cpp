//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    int n,m;
    cin>>n>>m;
    unordered_map<int,int> dist;
    queue<int> q;
    dist[m] = 0;
    q.push(m);
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        if (v==n)
            break;
        //Operation 1: x++;
        if (!dist[v+1]) {
            dist[v+1] = dist[v] +1;
            q.push(v+1);
        }
        //Operation 2: x /=2;
        if (v%2==0 && !dist[v/2]) {
            dist[v/2] = dist[v] +1;
            q.push(v/2);
        }
    }
    cout<<dist[n];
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