#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str;
    cin>>str;
    vector<bool> del(str.size(),false);
    int one=-1,zero=-1;
    for(int i=0;i<str.size();i++)
    {
        if(one!=-1&&zero!=-1)
        {
            break;
        }
        if(str[i]=='0'&&zero==-1)
        {
            zero=i;
            continue;
        }
        if(str[i]=='1'&&one==-1)
        {
            one=i;
            continue;
        }
    }
    for(int i=0;i<str.size();i++)
    {
        if(i!=zero&&i!=one)
        {
            cout<<str[i];
        }
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}