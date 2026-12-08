#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int k,r;
    cin>>k>>r;
    int s =1;
    while (k!=0) {
        if ((s*k)%10==0||(s*k-r)%10==0)
            break;
        else
            s++;
    }
    cout<<s;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}