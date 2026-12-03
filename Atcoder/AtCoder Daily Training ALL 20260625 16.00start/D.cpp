#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> ans(n,0);
    vector<string> str(n);
    for(int i=0;i<n;i++)
    {
        cin>>str[i];
    }
    for(int i=0;i<m;i++)
    {
        int zero=0,one=0;
        for(int j=0;j<n;j++)
        {
            if(str[j][i]=='1')one++;
            else zero++;
        }
        if(one>zero)
        {
            for(int j=0;j<n;j++)
            {
                if(str[j][i]=='0')ans[j]++;
            }
        }
        else
        {
            for(int j=0;j<n;j++)
            {
                if(str[j][i]=='1')ans[j]++;
            }
        }
    }
    int maxnum=-1;
    for(int i=0;i<n;i++)
    {
        maxnum=max(maxnum,ans[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(ans[i]==maxnum)
        cout<<i+1<<" ";
    }
    cout<<"\n";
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