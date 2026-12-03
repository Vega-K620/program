#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    vector<int> pos(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        pos[num[i]]=i;
    }

    int len=1;
    int cur=1;

    for(int i=2;i<=n;i++)
    {
        if(pos[i]>pos[i-1])
        {
            cur++;
        }
        else
        {
            cur=1;
        }
        len=max(len,cur);
    }

    cout<<n-len<<"\n";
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