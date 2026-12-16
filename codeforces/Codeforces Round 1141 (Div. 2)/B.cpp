#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> primes;
bool vis[100005];

void prime()
{
    for(int i=2;i<=100000;i++)
    {
        if(!vis[i]) primes.push_back(i);
        for(int p:primes)
        {
            if(i*p>32000) break;
            vis[i*p]=true;
            if(i%p==0) break;
        }
    }
}

void solve()
{
    int a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<-1<<"\n";
        return;
    }
    int ans=max(a,b);
    for(int i:primes)
    {
        if(i*i>a&&i*i>b)break;
        //cout<<"p:"<<i<<"\n";
        int cnta=0,cntb=0;
        while(a%i==0)
        {
            a/=i;
            cnta++;
        }
        while(b%i==0)
        {
            b/=i;
            cntb++;
        }
        if(cnta==cntb)continue;
        int mincnt=min(cnta,cntb);
        int temp=i;
        for(int j=0;j<mincnt;j++)
        {
            temp*=i;
        }
        ans=min(ans,temp);
    }
    if(a!=b)
    {
        if(a>1)ans=min(ans,a);
        if(b>1)ans=min(ans,b);
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    prime();
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}