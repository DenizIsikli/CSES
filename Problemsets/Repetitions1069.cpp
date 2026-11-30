#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    string s;
    cin>>s;
    int mx=INT_MIN,cnt=1;
    if(s.size()==1){
        cout<<1<<endl;
        return;
    }
    for(int i=1;i<s.size();i++){
        if(s[i]==s[i-1])cnt++;
        else cnt=1;
        mx=max(mx,cnt);
    }
    cout<<mx<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
