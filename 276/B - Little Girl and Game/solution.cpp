//Author: CelestialRex
#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
 
void solve() {
    string s;
    cin>>s;
    unordered_map<char,int> m;
    for (int i=0;i<s.length();++i)
        m[s[i]]++;
    int count =0;
    for (int i=0;i<s.length();++i) {
        if (m[s[i]]%2!=0)
            count++;
    }
    if (count%2!=0||count==0)
        cout<<"First";
    else
        cout<<"Second";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}