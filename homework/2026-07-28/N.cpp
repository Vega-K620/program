#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e5+5;
const int LIM=20;

vector<int> inp;
int lg[MAX];
int p2[LIM];
int rmq[LIM][MAX];

// void build_rmq()
// {
//     int n=inp.size();
//     for(int i=2;i<=n;i++)
//     {
//         lg[i]=lg[i/2]+1;
//     }
//     p2[0]=1;
//     for(int i=0;i<n;i++)
//     {
//         rmq[0][i]=inp[i];
//     }
//     for(int i=1;i<=lg[n];i++)
//     {
//         p2[i]=1<<i;
//         int x=n-p2[i];
//         int y=p2[i-1];
//         for(int j=0;j<=x;j++)
//         {
//             rmq[i][j]=max(rmq[i-1][j],rmq[i-1][j+y]);
//         }
//     }
// }

void st_push_back(int val)
{
    inp.push_back(val);
    int n=inp.size();
    int idx=n-1;
    
    rmq[0][idx]=val;
    
    int max_h=lg[n];
    for(int i=1;i<=max_h;i++)
    {
        int j=idx-p2[i]+1;
        if(j<0) break;
        
        int y=p2[i-1];
        rmq[i][j]=max(rmq[i-1][j],rmq[i-1][j+y]);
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
    inp.clear();
    int m,d;
    cin>>m>>d;
    int len=0,t=0;
    while(m--)
    {
        char op;
        cin>>op;
        if(op=='Q')
        {
            int l;
            cin>>l;
            t=query(len-l,len-1);
            cout<<query(len-l,len-1)<<"\n";
        }
        else
        {
            int v;
            cin>>v;
            v=(v%d+t%d+d)%d;
            st_push_back(v);
            len++;
        }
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