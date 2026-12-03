#include<bits/stdc++.h>
using namespace std;
#define int long long

int MAX,m;
vector<int> bit(MAX+5,0);

void update(int i,int v)
{
    while(i<=MAX)
    {
        bit[i]+=v;
        i+=(i&-i);
    }
}

int sum(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=bit[i];
        i-=(i&-i);
    }
    return sum;
}

int query(int l,int r)
{
    return sum(r)-sum(l-1);
}

void solve()
{
    cin>>MAX>>m;
    bit.clear();
    bit.assign(MAX+5,0);
    for(int i=1;i<=MAX;i++)
    {
        int temp;
        cin>>temp;
        update(i,temp);
    }
    int op;
    while(m--)
    {
        cin>>op;
        if(op==1)
        {
            int x,k;
            cin>>x>>k;
            update(x,k);
        }
        else
        {
            int x,y;
            cin>>x>>y;
            cout<<query(x,y)<<"\n";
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