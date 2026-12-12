#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>v(n);
    int tot=0;
    for(auto&x:v)cin>>x,tot+=x;
    vector<int>sums={0};
    for(auto&x:v){
        int sz=sums.size();
        for(int i=0;i<sz;i++)sums.push_back(sums[i]+x);
    }
    int best=LLONG_MAX;
    for(auto&s:sums)best=min(best,llabs(tot-2*s));
    cout<<best<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
