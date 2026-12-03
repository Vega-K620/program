#include<bits/stdc++.h>
using namespace std;
map<pair<int,int>,int> m;
int dx[]={1,0,1,1},dy[]={0,1,1,-1};

int check(int x,int y)
{
    int cnt=0;
    for(int d=0;d<4;d++)
    {
        for(int i=0;i<5;i++)
        {
            int sx=x-i*dx[d],sy=y-i*dy[d];
            int ok=1;
            for(int j=0;j<5;j++)
                if(!m.count({sx+j*dx[d],sy+j*dy[d]})){ok=0;break;}
            if(ok)cnt++;
        }
    }
    return cnt;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--)
    {
        int k;cin>>k;
        m.clear();
        long long ans=0;
        while(k--)
        {
            int p,x,y;cin>>p>>x>>y;
            if(p==1)
            {
                m[{x,y}]=1;
                ans+=check(x,y);
            }
            else
            {
                if(m.count({x,y}))
                {
                    ans-=check(x,y);
                    m.erase({x,y});
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}