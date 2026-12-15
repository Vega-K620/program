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
    int base=gcd(a,b);
    int ans=max(a,b);

    int x=a/base;
    for(int p:primes)
    {
        if(p*p>x) break;
        if(x%p==0)
        {
            while(x%p==0) x/=p;

            int copy=base;
            int temp=p;
            while(copy%p==0)
            {
                copy/=p;
                temp*=p;
            }
            ans=min(temp,ans);
        }
    }
    if(x>1)
    {
        int copy=base;
        int temp=x;
        while(copy%x==0)
        {
            copy/=x;
            temp*=x;
        }
        ans=min(temp,ans);
    }

    int y=b/base;
    for(int p:primes)
    {
        if(p*p>y) break;
        if(y%p==0)
        {
            while(y%p==0) y/=p;

            int copy=base;
            int temp=p;
            while(copy%p==0)
            {
                copy/=p;
                temp*=p;
            }
            ans=min(temp,ans);
        }
    }
    if(y>1)
    {
        int copy=base;
        int temp=y;
        while(copy%y==0)
        {
            copy/=y;
            temp*=y;
        }
        ans=min(temp,ans);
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