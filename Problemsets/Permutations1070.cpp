#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    int n;
    cin>>n;
    if(n==2||n==3){
        cout<<"NO SOLUTION"<<endl;
        return;
    }
    string s;
    for(int i=2;i<=n;i+=2)s+=to_string(i)+" ";
    for(int i=1;i<=n;i+=2)s+=to_string(i)+" ";
    cout<<s<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
