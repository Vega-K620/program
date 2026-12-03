#include <bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int xmin,xmax,ymin,ymax;
    int match=-1;
};

struct point{
    int x,y;
};

int n;
vector<book> ppt;
vector<point> pts;
vector<vector<bool>> g;
vector<int> d;

void solve()
{
    cin>>n;
    
    ppt.resize(n+1);
    pts.resize(n+1);
    g.assign(n+1,vector<bool>(n+1,false));
    d.assign(n + 1, 0);

    for(int i=1;i<=n;i++)
    {
        cin>>ppt[i].xmin>>ppt[i].xmax>>ppt[i].ymin>>ppt[i].ymax;
    }

    for(int j=1;j<=n;j++)
    {
        cin>>pts[j].x>>pts[j].y;
        for(int i=1;i<=n;i++)
        {
            if(pts[j].x>=ppt[i].xmin&&pts[j].x<=ppt[i].xmax&&
               pts[j].y>=ppt[i].ymin&&pts[j].y<=ppt[i].ymax)
            {
                g[i][j]=true;
                d[i]++;
            }
        }
    }

    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        if(d[i]==1)
        {
            que.push(i);
        }
    }

    int cnt=0;

    while(!que.empty())
    {
        int u=que.front();
        que.pop();

        int v=-1;
        for(int j=1;j<=n;j++)
        {
            if(g[u][j])
            {
                v=j;
                break;
            }
        }

        if(v==-1) continue;

        ppt[u].match=v;
        cnt++;

       
        for(int i=1;i<=n;i++)
        {
            if(g[i][v])
            {
                g[i][v]=false;
                d[i]--;
                if(d[i]==1)
                {
                    que.push(i);
                }
            }
        }
    }

    if(cnt==n)
    {
        for(int i=1;i<=n;i++)
        {
            char name='A'+i-1;
            cout<<name<<" "<<ppt[i].match<<"\n";
        }
    }
    else
    {
        cout<<"None"<<"\n";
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
    return 0;
}