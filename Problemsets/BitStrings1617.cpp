#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MOD=1e9+7;
void solve(){
    int n;
    cin>>n;
    int ans=1;
    for(int i=0;i<n;i++)ans=2*ans%MOD;
    cout<<ans<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
