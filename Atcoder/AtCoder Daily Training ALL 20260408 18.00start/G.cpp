#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool vis[1000001];
vector<ll> prime(1000001);
int cnt;
void shai(int n=1000000)
{
    for(int i=2;i<=n;i++)
    {
        if(!vis[i]) prime[++cnt]=i;
        for(int j=1;j<=cnt;j++)
        {
            if(1ll*i*prime[j])
            {
                vis[i*prime[j]]=1;
                if(i%prime[j]==0) break;
            }
        }
    }
}


int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    shai();
    int n;
    cin>>n;
    vector<ll> a(n);
    unordered_set<ll> s;
    for(int i=0;i<n;i++)
    cin>>a[i];
    vector<ll> need;
    for(int i=0;i<n;i++)
    {
        int temp=a[i];
        if(find(prime.begin(),prime.end(),temp)!=prime.end())
        {
            need.push_back(temp);
        }
    }
    for(int i=0;i<need.size();i++)
    {
        
    }

    return 0;
}