#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    string a,b;
    cin>>a>>b;
    int best=0;
    for(int j=0;j<=m-n;j++)
    {
        for(int i=0;i<n;i++)
        {
            if(b[j+i]!=a[i]&&b[best+i]==a[i])
            {
                best=j;
                break;
            }
            if(b[best+i]!=a[i]&&b[j+i]==a[i])
            {
                break;
            }
        }
    }

    int cnt=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]!=b[best+i])cnt++;
    }
    cout<<cnt<<"\n";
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