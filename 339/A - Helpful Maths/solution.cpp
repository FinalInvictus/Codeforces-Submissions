#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    string s;
    cin>>s;
    int x = (s.length()+2-1)/2;
    sort(s.begin(),s.end());
    s.erase(0,x-1);
    for (int i=0;i<s.length();i++) {
        cout<<s[i];
        if (i<s.length()-1)
            cout<<"+";
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}
 