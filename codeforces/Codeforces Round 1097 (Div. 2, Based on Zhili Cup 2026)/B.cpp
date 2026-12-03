#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll n;
    cin>>n;
    vector<ll> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    sort(num.begin(),num.end());
    swap(num[0],num[n-1]);
    sort(num.begin()+1,num.end());
    vector<ll> temp1,temp2;
    for(int i=1;i<n;i++)
    {
        if(temp1.size()!=0)
        {
            if(temp1.back()==num[i])
            temp2.push_back(num[i]);
            else
            temp1.push_back(num[i]);
        }
        else
        {
            temp1.push_back(num[i]);
        }
        
    }
    ll bigest=num[0];
    num.clear();
    num.push_back(bigest);
    for(ll i:temp1)
    num.push_back(i);
    for(ll i:temp2)
    num.push_back(i);

    ll ans=0;
    ans=num[0]*n;
    ll maxmex=0;
    vector<bool> vis(n+5,false);
    for(ll i=0;i<n;i++)
    {
        if(num[i]>=0&&num[i]<n)
        vis[num[i]]=true;
        while(vis[maxmex])
        {
            maxmex++;
        }
        ans+=maxmex;
    }
    cout<<ans<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}