#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string s;
    cin>>s;
    string ans="";
    for(int i=0;i<s.size();i++)
    {   
        if(s[i]>='A'&&s[i]<='Z')
        ans+=s[i];
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}