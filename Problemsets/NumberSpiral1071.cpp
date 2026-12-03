#include <bits/stdc++.h>
#include <cmath>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int y,x;
    cin>>y>>x;
    int k=max(x,y);
    int val=k*(k-1)+1;
    if(y<x){
        if(k&1)cout<<val+(x-y)<<endl;
        else cout<<val-(x-y)<<endl;
    }else{
        if(k&1)cout<<val-(y-x)<<endl;
        else cout<<val+(y-x)<<endl;
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
