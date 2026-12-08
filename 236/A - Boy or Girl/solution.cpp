#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    map<char,int> m;
    string s;
    cin>>s;
    for (int i=0;i<s.length();i++) {
        m[s[i]]++;
    }
    if (m.size()%2==0)
        cout<<"CHAT WITH HER!";
    else
        cout<<"IGNORE HIM!";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}
 