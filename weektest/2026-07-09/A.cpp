#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e8+5; 

int n,m,ans=0;
vector<int> num;
vector<int> primes;

bitset<MAX> is_prime;

void factor_sieve()
{
    is_prime.set();
    is_prime[0]=is_prime[1]=0;
    
    for(int i=2;i<MAX;i++)
    {
        if(is_prime[i])
        {
            primes.emplace_back(i);
        }
        for(int j=0;j<primes.size()&&i*primes[j]<MAX;j++)
        {
            is_prime[i*primes[j]]=0;
            if(i%primes[j]==0) break;
        }
    }
}

bool check(int a)
{
    return is_prime[a];
}

void dfs(int idx,int cnt,int sum)
{
    if(cnt==m) 
    {
        if(check(sum))
        {
            ans++;
        }
        return;
    }
    if(cnt+(n-idx)<m) 
    {
        return;
    }
    dfs(idx+1,cnt,sum);
    if(idx<n) 
    {
        dfs(idx+1,cnt+1,sum+num[idx]);
    }
}

void solve()
{
    factor_sieve();
    cin>>n>>m;
    num.resize(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    ans=0;
    dfs(0,0,0);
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
    return 0;
}