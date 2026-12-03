#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    bool flag=true;
    for(int i=0;i<=n-k-1;i++)
    {
        if(s[i]=='1')
        {
            if(i+k<n)
            {
                s[i]='0';
                if(s[i+k]=='1')
                s[i+k]='0';
                else
                s[i+k]='1';
            }
            else
            {
                flag=false;
            }
        }
    }
    if(flag)
    {
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                flag=false;
            }
        }
    }
    // cout<<s<<" ";
    if(flag)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}