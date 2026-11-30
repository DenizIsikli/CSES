#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<bool>v(n+1,false);
    for(int i=0;i<n-1;i++){
        int x;
        cin>>x;
        v[x]=true;
    }
    for(int i=1;i<=n;i++){
        if(!v[i]){
            cout<<i<<endl;
            return;
       }
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
