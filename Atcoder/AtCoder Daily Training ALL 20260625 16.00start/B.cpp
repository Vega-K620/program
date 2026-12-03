#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    bool temp[26]={false};
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++)
    {
        temp[s[i]-'a']=true;
    }
    for(int i=0;i<26;i++)
    {
        if(!temp[i])
        {
            cout<<(char)(i+'a')<<"\n";
            break;
        }
    }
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