#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e5+5;
const int LIM=18;

int n,m;
vector<int> inp;
int lg[MAX];
int p2[LIM];
int rmq1[LIM][MAX];
int rmq2[LIM][MAX];

void build_rmq()
{
    for(int i=0;i<n;i++)
    {
        rmq1[0][i]=rmq2[0][i]=inp[i];
    }
    for(int i=1;i<=lg[n];i++)
    {
        int x=n-p2[i];
        int y=p2[i-1];
        for(int j=0;j<=x;j++)
        {
            rmq1[i][j]=max(rmq1[i-1][j],rmq1[i-1][j+y]);
            rmq2[i][j]=min(rmq2[i-1][j],rmq2[i-1][j+y]);
        }
    }
}

int querymax(int i,int j)
{
    if(i>j)
    return -1;
    int x=lg[j-i+1];
    return max(rmq1[x][i],rmq1[x][j-p2[x]+1]);
}

int querymin(int i,int j)
{
    if(i>j)
    return -1;
    int x=lg[j-i+1];
    return min(rmq2[x][i],rmq2[x][j-p2[x]+1]);
}

void solve()
{
    lg[1]=0;
    for(int i=2;i<MAX;i++)
    {
        lg[i]=lg[i/2]+1;
    }
    p2[0]=1;
    for(int i=1;i<LIM;i++)
    {
        p2[i]=(1<<i);
    }
    cin>>n>>m;
    inp.resize(n);
    vector<int> query(m);
    for(int i=0;i<n;i++)
    {
        cin>>inp[i];
    }
    for(int i=0;i<m;i++)
    {
        cin>>query[i];
    }
    build_rmq();
    vector<int> ans(m,0);
    for(int i=0;i<m;i++)
    {
        int r=0;
        for(int l=0;l<n;l++)
        {
            if(r<l)r=l;
            while(r<n&&querymax(l,r)-querymin(l,r)<=query[i])
            {
                r++;
            }
            ans[i]+=n-r;
        }
    }
    for(int i=0;i<m;i++)
    {
        cout<<ans[i]<<"\n";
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