#include <bits/stdc++.h>
using namespace std;
 
#define ll long long;
 
void solve() {
    int n,k;
    cin>>n>>k;
    int total =0;
    for (int i=0;i<n;++i) {
        int a;
        cin>>a;
        set<int> s;
        while (a>0) {
            int x = a%10;
            if (x<=k) {
                s.insert(x);
                a/=10;
            }
            else {
                a/=10;
                continue;
            }
        }
        if (s.size()==k+1)
            total++;
    }
    cout<<total;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
}