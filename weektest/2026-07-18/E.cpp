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
    if(i>j)
    {
        return -1;
    }
    int x=lg[j-i+1];
    return max(rmq[x][i],rmq[x][j-p2[x]+1]);
}

int n,x;
vector<int> P;

void solve()
{
    cin>>n>>x;
    inp.resize(n);
    for(int i=0;i<n;i++)
    {
        cin>>inp[i];
    }
    
    P.assign(n,0);
    for(int i=1;i<n;i++)
    {
        P[i]=P[i-1]+abs(inp[i]-inp[i-1]);
    }
    
    if(P[n-1]<=x)
    {
        cout<<0<<"\n";
        return;
    }

    build_rmq();
    
    int ans=n;
    
    for(int l=0;l<n;l++)//枚举l，二分r
    {
        int low=l,high=n-1;
        int ansr=-1;
        
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            
            int M=query(l,mid);
            int temp=0;
            
            if(l>0) 
            {
                temp+=P[l-1]+abs(M-inp[l-1]);
            }
            if(mid<n-1) 
            {
                temp+=(P[n-1]-P[mid+1])+abs(inp[mid+1]-M);
            }
            
            if(temp<=x)
            {
                ansr=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        
        if(ansr!=-1)
        {
            ans=min(ans,ansr-l+1);
        }
    }
    cout<<ans<<"\n";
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