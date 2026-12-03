#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,blocks;
vector<int> father;

void reset()
{
    father.resize(n+1);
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
        father[roota]=rootb;
        blocks--;
    }
}

void solve()
{
    cin>>n;
    blocks=n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    reset();
    for(int i=0;i<n;i++)
    {
        if(i+num[i]<n)
        {
            unione(i,i+num[i]);
        }
        if(i-num[i]>=0)
        {
            unione(i,i-num[i]);
        }
    }
    cout<<blocks-1<<"\n";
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