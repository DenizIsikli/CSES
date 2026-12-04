#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<bitset<32>>ans;
    for(int i=0;i<(1<<n);i++){
        bitset<32>bs(i^(i>>1));
        ans.push_back(bs);
    }
    for(auto&bs:ans){
        for(int i=n-1;i>=0;i--){
            cout<<bs[i];
        }
        cout<<endl;
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
