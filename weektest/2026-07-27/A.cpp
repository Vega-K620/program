#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e5+5;
const int LIM=18;

vector<int> inp;
int lg[MAX];
int p2[LIM];
int rmq[LIM][MAX];

void build_rmq()
{
    int n=inp.size();
    for(int i=2;i<=n;i++)
    {
        lg[i]=lg[i/2]+1;
    }
    p2[0]=1;
    for(int i=0;i<n;i++)
    {
        rmq[0][i]=inp[i];
    }
    for(int i=1;i<=lg[n];i++)
    {
        p2[i]=1<<i;
        int x=n-p2[i];
        int y=p2[i-1];
        for(int j=0;j<=x;j++)
        {
            rmq[i][j]=max(rmq[i-1][j],rmq[i-1][j+y]);
        }
    }
}

int query(int i,int j)
{
    if(i>j)return -1;
    int x=lg[j-i+1];
    return max(rmq[x][i],rmq[x][j-p2[x]+1]);
}

void solve()
{
    int n,q;
    cin>>n>>q;
    inp.clear();
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        inp.push_back(temp);
    }
    build_rmq();
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        cout<<query(l-1,r-1)<<"\n";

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