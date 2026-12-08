#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
 
void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;++i)
        cin>>a[i];
    int left =0;
    int right =n-1;
    int turns =0;
    int sum1 =0;
    int sum2 =0;
    while (left<=right) {
        int choice;
        if (a[left]>a[right]) {
            choice = a[left];
            left++;
        }
        else {
            choice =a[right];
            right--;
        }
        if (turns%2==0)
            sum1 += choice;
        else
            sum2+=choice;
        turns++;
    }
    cout<<sum1<<" "<<sum2;
}
 
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}