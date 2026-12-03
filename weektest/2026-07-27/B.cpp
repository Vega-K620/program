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

void update_s(int a,int b,int v)
{
    update(a,v);
    update(b+1,-v);
}

int query(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=bit[i];
        i-=i&-i;
    }
    return sum;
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
        update_s(i,i,temp);
    }
    int op;
    while(m--)
    {
        cin>>op;
        if(op==1)
        {
            int x,y,k;
            cin>>x>>y>>k;
            update_s(x,y,k);
        }
        else
        {
            int x;
            cin>>x;
            cout<<query(x)<<"\n";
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