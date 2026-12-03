#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=5e5+5;
const int LIM=30;

vector<string> inp,low;
int lg[MAX];
int p2[LIM];
vector<vector<int>> rmq;

int cmp(int a,int b)
{
    if(low[a]>low[b])
    {
        return a;
    }
    else
    {
        return b;
    }
}

void build_rmq()
{
    int n=inp.size();

    for(int i=0;i<n;i++)
    {
        rmq[0][i]=i;
    }
    for(int k=1;k<=lg[n];k++)
    {
        int len=p2[k-1];

        for(int i=0;i+2*len<=n;i++)
        {
            int a=rmq[k-1][i];
            int b=rmq[k-1][i+len];
            rmq[k][i]=cmp(a,b);
        }
    }
}

int query(int i,int j)
{
    if(i>j)
    {
        swap(i,j);
    }
    int x=lg[j-i+1];
    return cmp(rmq[x][i],rmq[x][j-p2[x]+1]);
}

void solve()
{
    int n,q;
    cin>>n>>q;
    inp.clear();
    low.clear();
    rmq.clear();
    inp.resize(n+1);
    low.resize(n+1);
    rmq.resize(LIM,vector<int>(MAX));
    for(int i=0;i<n;i++)
    {
        cin>>inp[i];
        low[i]=inp[i];
        for(char &c:low[i])
        {
            if(c>='A'&&c<='Z')
            c=c-'A'+'a';
        }
    }
    build_rmq();
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        cout<<inp[query(l-1,r-1)]<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    lg[1]=0;
    for(int i=2;i<MAX;i++)
    {
        lg[i]=lg[i/2]+1;
    }
    p2[0]=1;
    for(int i=1;i<LIM;i++)
    {
        p2[i]=1<<i;
    }
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}