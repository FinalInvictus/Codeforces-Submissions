#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    int count =0;
    for (int i=0;i<n-1;i++)
        if (s[i]==s[i+1])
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