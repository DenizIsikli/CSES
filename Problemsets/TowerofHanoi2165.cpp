#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
string s;
void bt(int n,int from,int to,int via){
    if(n==0)return;
    bt(n-1,from,via,to);
    s+=to_string(from)+" "+to_string(to)+"\n";
    bt(n-1,via,to,from);
}
void solve(){
    int n;
    cin>>n;
    cout<<(1<<n)-1<<endl;
    bt(n,1,3,2);
    cout<<s;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
