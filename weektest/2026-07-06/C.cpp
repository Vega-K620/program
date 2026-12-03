#include<bits/stdc++.h>
using namespace std;
#define int long long

int d,I,ans;

struct book{
    int left,right;
    bool flag;
};
vector<book> tree;

void dfs(int now,int deep)
{
    if(deep==d)
    {
        ans=now;
        return;
    }
    if(tree[now].flag)
    {
        tree[now].flag=false;
        dfs(tree[now].right,deep+1);
    }
    else
    {
        tree[now].flag=true;
        dfs(tree[now].left,deep+1);
    }
}

int getpow(int a,int b)
{
    int ans=1;
    for(int i=0;i<b;i++)
    {
        ans*=a;
    }
    return ans;
}

void solve()
{
    cin>>d>>I;
    tree.resize(getpow(2,d));
    for(int i=1;i<=getpow(2,d-1)-1;i++)
    {
        book temp;
        temp.left=i*2;
        temp.right=i*2+1;
        temp.flag=false;
        tree[i]=temp;
    }
    for(int i=0;i<I;i++)
    {
        dfs(1,1);
    }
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
}