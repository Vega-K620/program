#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e5+5;
const int LIM=25;

vector<int> inp;
int lg[MAX];
int p2[LIM];
int rmq_min[LIM][MAX],rmq_max[LIM][MAX],rmq_gcd[LIM][MAX],rmq_lcm[LIM][MAX];

void build_rmq()
{
    int n=inp.size();
    for(int i=0;i<n;i++)
    {
        rmq_min[0][i]=inp[i];
        rmq_max[0][i]=inp[i];
        rmq_gcd[0][i]=inp[i];
        rmq_lcm[0][i]=inp[i];
    }
    for(int i=1;i<=lg[n];i++)
    {
        int x=n-p2[i];
        int y=p2[i-1];
        for(int j=0;j<=x;j++)
        {
            rmq_min[i][j]=min(rmq_min[i-1][j],rmq_min[i-1][j+y]);
            rmq_max[i][j]=max(rmq_max[i-1][j],rmq_max[i-1][j+y]);
            rmq_gcd[i][j]=gcd(rmq_gcd[i-1][j],rmq_gcd[i-1][j+y]);
            rmq_lcm[i][j]=min(1000000000LL,rmq_lcm[i-1][j]/gcd(rmq_lcm[i-1][j],rmq_lcm[i-1][j+y])*rmq_lcm[i-1][j+y]);
        }
    }
}

int query_min(int i,int j)
{
    if(i>j)return -1;
    int x=lg[j-i+1];
    return min(rmq_min[x][i],rmq_min[x][j-p2[x]+1]);
}

int query_max(int i,int j)
{
    if(i>j)return -1;
    int x=lg[j-i+1];
    return max(rmq_max[x][i],rmq_max[x][j-p2[x]+1]);
}

int query_gcd(int i,int j)
{
    if(i>j)return -1;
    int x=lg[j-i+1];
    return gcd(rmq_gcd[x][i],rmq_gcd[x][j-p2[x]+1]);
}

int query_lcm(int i,int j)
{
    int x=lg[j-i+1];
    int a=rmq_lcm[x][i];
    int b=rmq_lcm[x][j-p2[x]+1];
    return min(1000000000LL,a/gcd(a,b)*b);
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
        cout<<query_max(l-1,r-1)<<" "<<query_min(l-1,r-1)<<" "<<query_gcd(l-1,r-1)<<" "<<query_lcm(l-1,r-1)<<"\n";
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