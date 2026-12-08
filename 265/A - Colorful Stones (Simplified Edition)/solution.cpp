#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    string s,t;
    cin>>s;
    cin>>t;
    int count =0;
    for (int i=0;i<t.length();++i)
        if (t[i]==s[count])
            count++;
    cout<<count+1;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}