#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<int> tree;
vector<int> num;

void update(int i,int delta)
{
    while(i<=n)
    {
        tree[i]+=delta;
        i+=(i&-i);
    }
}

int query(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=tree[i];
        i-=(i&-i);
    }
    return sum;
}

void solve()
{
    int q;
    cin>>n>>q;
    tree.assign(n+1,0);
    num.assign(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        update(i,num[i]);
    }

    int ans=0;
    int cnt=0;

    while(q--)
    {
        int op;
        cin>>op;
        if(op==1)
        {
            int x,y;
            cin>>x>>y;
            int delta=y-num[x];
            num[x]=y;
            update(x,delta);
        }
        else
        {
            int l,r;
            cin>>l>>r;
            cnt++;
            int rsum=query(r);
            int lsum=query(l-1);

            int temp=(rsum/100)-(lsum/100);

            ans^=(temp*cnt);
        }
    }

    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}