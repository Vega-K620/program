#include<bits/stdc++.h>
using namespace std;
using ll=long long;
vector<int> parents;
vector<pair<int,int>> brige;
int block;

void reset()
{
    for(int i=0;i<parents.size();i++)
    parents[i]=i;
    return;
}
int find(int son)
{
    if(son==parents[son])return son;
    return parents[son]=find(parents[son]);
}
void bin(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        parents[roota]=parents[rootb];
        block--;
    }
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;

    parents.resize(n+1);
    brige.resize(m+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        brige[i]={a,b};
    }
    int ans=0;
    for(int i=0;i<m;i++)
    {
        block=n;
        reset();
        for(int j=0;j<m;j++)
        {
            if(i==j)continue;
            bin(brige[j].first,brige[j].second);
        }
        if(block!=1)
        ans++;
    }
    cout<<ans<<"\n";
    return 0;
}