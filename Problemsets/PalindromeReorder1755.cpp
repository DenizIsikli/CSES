#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
void solve(){
    string s;
    cin>>s;
    map<char,int>mp;
    for(auto&c:s)mp[c]++;
    int odd=0;
    for(auto&[c,f]:mp){
        if(f%2)odd++;
    }
    if(odd>1){cout<<"NO SOLUTION"<<endl;return;}
    string ans="";
    string mid="";
    for(auto&[c,f]:mp){
        if(f%2==0){
            ans+=string(f/2,c);
        }else{
            mid=string(f,c);
        }
    }
    string rev=ans;
    reverse(rev.begin(),rev.end());
    cout<<ans+mid+rev<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
