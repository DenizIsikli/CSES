#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int a,b;
    cin>>a>>b;
    if((a+b)%3==0&&min(a,b)*2>=max(a,b)){
        cout<<"YES"<<endl;
    }else{cout<<"NO"<<endl;}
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
