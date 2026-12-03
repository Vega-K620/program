#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    int ans=INF;
    vector<int> f1(n+1),f2(n+1);
    vector<int> d1(n+1),d2(n+1);
    int len1=0,len2=0;
    for(int i=1;i<=n;i++)
    {
        int pos1=lower_bound(d1.begin()+1,d1.begin()+len1+1,num[i])-d1.begin();
        f1[i]=pos1;
        d1[pos1]=num[i];
        if(pos1==len1+1)len1++;
    }
    for(int i=n;i>=1;i--)
    {
        int pos2=lower_bound(d2.begin()+1,d2.begin()+len2+1,num[i])-d2.begin();
        f2[i]=pos2;
        d2[pos2]=num[i];
        if(pos2==len2+1)len2++;
    }
    for(int i=1;i<=n;i++)
    {
        ans=min(ans,n-(f1[i]+f2[i]-1));   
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