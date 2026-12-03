#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(const pair<int,int> &a,const pair<int,int> &b)
{
    return a.first<b.first;
}

int gethigh(int num)
{
    int ans=0;
    while(num!=0)
    {
        ans++;
        num>>=1;
    }
    return ans;
}

void solve()
{
    int n,q;
    cin>>n>>q;
    vector<pair<int,int>> num(n),copy;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        num[i]={temp,i};
    }
    copy=num;
    int nowk;
    stable_sort(copy.begin(),copy.end(),cmp);
    int ans=-1;
    for(int i=0;i<n;i++)
    {
        int tempk=i^copy[i].second;
        ans=max(gethigh(tempk),ans);
    }
    nowk=ans-1;
    if(ans==0)
    cout<<0<<"\n";
    else
    cout<<(1ll<<nowk)<<"\n";
    while(q--)
    {
        int id,temp;
        cin>>id>>temp;
        bool flag=false;
        if((num[id].first^temp)>=nowk)
        flag=true;
        num[id].first=temp;
        if(true)
        {
            copy=num;
            stable_sort(copy.begin(),copy.end(),cmp);
            int ans=-1;
            for(int i=0;i<n;i++)
            {
                int tempk=i^copy[i].second;
                ans=max(gethigh(tempk),ans);
            }
            nowk=ans-1;
            if(ans==0)
            cout<<0<<"\n";
            else
            cout<<(1ll<<nowk)<<"\n";
        }
        else
        {
            if(ans==0)
            cout<<0<<"\n";
            else
            cout<<(1ll<<nowk)<<"\n";
        }
    }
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