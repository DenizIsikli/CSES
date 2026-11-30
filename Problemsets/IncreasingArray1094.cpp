#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(auto&x:a)cin>>x;
    int ans=0;
    for(int i=1;i<n;i++){
        if(a[i]<a[i-1])ans+=abs(a[i]-a[i-1]),a[i]=a[i-1];
    }
    cout<<ans<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
