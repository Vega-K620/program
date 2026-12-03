#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m,blocks;
vector<int> father;

void reset()
{
    for(int i=0;i<=n;i++)
    {
        father[i]=i;
    }
}

int find(int son)
{
    if(father[son]==son)return son;
    return father[son]=find(father[son]);
}

void unione(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        father[roota]=father[rootb];
        blocks--;
    }
}

void solve()
{
    while(cin>>n)
    {
        blocks=n;
        if(n==0)return;
        cin>>m;
        father.resize(n+1);
        reset();
        for(int i=0;i<m;i++)
        {
            int a,b;
            cin>>a;
            cin>>b;
            unione(a,b);
        }
        cout<<blocks-1<<"\n";
    }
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