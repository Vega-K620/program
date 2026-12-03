#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> find(int n,int need)//枚举n以内哪两个数能xor出need
{
    if(need<n)
    return {need,-1};

    int a=0;
    for(int i=0;i<n;i++)
    {
        int b=i^need;
        if(b<n&&b!=i)
        {
            return {i,b};
        }
    }

    return {-1,-1};
}

void solve()
{
    int n,k;
    cin>>n>>k;

    int other=0;
    for(int i=0;i<=n;i++)
    {
        other^=i;
    }

    int need=other^k;
    if(need==0)
    {
        cout<<"Yes"<<"\n";
        for(int i=0;i<n;i++)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
        return;
    }
    if(need<n)
    {
        cout<<"Yes"<<"\n";
        cout<<need<<" ";
        for(int i=0;i<n;i++)
        {
            if(i!=need)
            {
                cout<<i<<" ";
            }
        }
        cout<<"\n";
        return;
    }

    pair<int,int> temp=find(n,need);

    if(temp.first==-1)
    {
        cout<<"No"<<"\n";
        return;
    }

    cout<<"Yes"<<"\n";

    cout<<temp.first<<" "<<temp.second<<" ";
    for(int i=0;i<n;i++)
    {
        if(i!=temp.first&&i!=temp.second)
        {
            cout<<i<<" ";
        }
    }

    cout<<"\n";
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