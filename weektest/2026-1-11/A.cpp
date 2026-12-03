#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ll128=__int128_t;


struct cang{
    ll have;
};
ll l,r;
cang ku[100005];

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    //fixed<<setprecision();
    int t;cin>>t;
    for(int o=0;o<t;o++)
    {
        int n;cin>>n;

    for(ll i=0;i<n;i++)
    cin>>ku[i].have;
    cin>>l>>r;
    ll ans=0;
    int flag=1;
    bool did[100005];
    for(ll i=0;i<n;i++)
    {
        if(i==n-1)
        {
            if(ku[i].have>r||ku[i].have>l)
            flag=0;
        }
        else if(ku[i].have<l)
        {
            ku[i+1].have+=ku[i].have-r;
            ans+=ku[i].have-r;
            ku[i].have=r;
            
            did[i]=1;
        }
        else if(ku[i].have>r)
        {
            ku[i+1].have+=ku[i].have-l;
            ans+=ku[i].have-l;
            ku[i].have=l;
            
            did[i]=1;
        }
        else
        {
            did[i]=0;
        }
    }
    if(!flag)
    {
        ll out=0;
        if(ku[n-1].have>r)
        {
            out=ku[n-1].have-r;
        }
        else
        out=ku[n-1].have-l;
        for(ll i=0;i<n;i++)
    {
        if(i==n-1)
        {
            if(ku[i].have>l&&ku[i].have>r)
            flag=1;
        }
        if(!did)
        {
            if(out>0)
            {
                out+=ku[i].have-r;
                ans++;
            }
            else if(out<=0)
            {
                out+=ku[i].have-l;
                ans++;
            }
        }
    }
    }
    
    
    if(flag)
    cout<<ans<<"\n";
    else
    cout<<-1<<"\n";
    }
    
    return 0;
}