#include <bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int need,num;
};

bool cmp(const book &a,const book &b)
{
    return a.need<b.need;
}

void solve()
{
    int n,m;
    cin>>n>>m;
        
    vector<int> a(m);
    for (int i=0;i<m;i++)
    {
        cin>>a[i];
    }
        
    vector<vector<int>> off(n,vector<int>(2*m));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2*m;j++)
        {
            cin>>off[i][j];
        }
    }
    vector<vector<book>> check(m,vector<book>(n));
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            check[i][j]={off[j][i],j};
        }
        sort(check[i].begin(),check[i].end(),cmp);
    }
        
    vector<int> temp(m,0);
    vector<int> cnt(n,0);
    vector<char> done(n,0);
    queue<int> que;
        
    for(int i=0;i<m;i++)
    {
        while(temp[i]<n&&check[i][temp[i]].need<=a[i])
        {
            int id=check[i][temp[i]].num;
            cnt[id]++;
            if(cnt[id]==m)
            {
                que.push(id);
                done[id]=1;
            }
            temp[i]++;
        }
    }
        
    int pass=0;
    while(!que.empty())
    {
        int cur=que.front();
        que.pop();
        pass++;
            
        for(int i=0;i<m;i++)
        {
            a[i]+=off[cur][m+i];
            while(temp[i]<n&&check[i][temp[i]].need<=a[i])
            {
                int id=check[i][temp[i]].num;
                cnt[id]++;
                if(cnt[id]==m&&!done[id])
                {
                    que.push(id);
                    done[id]=1;
                }
                temp[i]++;
            }
        }
    }
        
    if(pass==n)
    cout<<"YES"<<"\n";
    else
    cout<<"NO"<<"\n";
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
    return 0;
}