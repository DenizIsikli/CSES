#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    int sm=n*(n+1)/2;
    if(sm&1){
        cout<<"NO"<<endl;
        return;
    }
    sm/=2;
    vector<int>l,r;
    for(int i=n;i>=1;i--){
        if(sm>=i){
            l.push_back(i);
            sm-=i;
        }else{
            r.push_back(i);
        }
    }
    cout<<"YES"<<endl;
    cout<<l.size()<<endl;
    for(auto x:l)cout<<x<<" ";
    cout<<endl;
    cout<<r.size()<<endl;
    for(auto x:r)cout<<x<<" ";
    cout<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
