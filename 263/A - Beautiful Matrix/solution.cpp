#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int a[5][5];
    int steps = 0;
    for (int i=0;i<5;i++) {
        for (int j=0;j<5;j++) {
            cin>>a[i][j];
            if (a[i][j]==1)
                steps = abs(i-2)+abs(j-2);
        }
    }
    cout<<steps;
}
 
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}