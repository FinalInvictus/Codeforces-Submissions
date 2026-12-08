#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    string s;
    cin>>s;
    int lCount =0;
    int uCount =0;
    for (int i=0;i<s.length();i++) {
        if (s[i]>='A'&&s[i]<='Z')
            uCount++;
        else
            lCount++;
    }
    if (lCount>uCount) {
        for (int i=0;i<s.length();i++)
            if (s[i]>='A'&&s[i]<='Z')
                s[i]+=32;
    }
    else if (lCount==uCount) {
        for (int i=0;i<s.length();i++)
            if (s[i]>='A'&&s[i]<='Z')
                s[i]+=32;
    }
    else {
        for (int i=0;i<s.length();i++)
            if (s[i]>='a'&&s[i]<='z')
                s[i]-=32;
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