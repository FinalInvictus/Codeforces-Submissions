#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    ll n;
    cin>>n;
    string s;
    cin>>s;
    int aC =0;
    int dC =0;
    for (int i=0;i<s.length();i++) {
        (s[i]=='A')?aC++:dC++;
    }
    if (aC>dC)
        cout<<"Anton";
    else if (aC<dC)
        cout<<"Danik";
    else
        cout<<"Friendship";
}
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}