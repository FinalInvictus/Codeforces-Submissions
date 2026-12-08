//Author: CelestialRex
#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
 
void solve() {
    int n;
    cin>>n;
    bool run = false;
    if (n>3)
        run = true;
    int total = n;
    vector<int> a;
    if (run) {
        //n is even
        if (n%2==0) {
            for (int i=0;i<total;++i) {
                a.push_back(n);
                n--;
            }
        }
        //n is odd
        else {
            int val = n-1;
            a.push_back(val);
            for (int i=0;i<total-2;++i) {
                if (n!=val)
                    a.push_back(n);
                n--;
            }
            a.push_back(1);
            a.push_back(2);
        }
    }
    if (!run)
        cout<<-1;
    else
        for (int i=0;i<total;++i)
            cout<<a[i]<<' ';
    cout<<'
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--)
        solve();
    return 0;
}