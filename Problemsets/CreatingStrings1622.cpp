#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
vector<string>v;
void permutations(int idx,string &s,vector<string>&res){
    if(idx==s.size()){
        res.push_back(s);
        return;
    }
    vector<bool>used(26,false);
    for(int i=idx;i<s.size();i++){
        if(used[s[i]-'a'])continue;
        used[s[i]-'a']=true;
        swap(s[idx],s[i]);
        permutations(idx+1,s,res);
        swap(s[idx],s[i]);
    }
}
void solve(){
    string s;
    cin>>s;
    permutations(0,s,v);
    sort(v.begin(),v.end());
    cout<<v.size()<<endl;
    for(auto&s:v)cout<<s<<endl;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
