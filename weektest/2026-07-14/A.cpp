#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int x,y;
};

struct cmp{
    bool operator()(const pair<int,double> &a,const pair<int,double> &b)
    {
        return a.second>b.second;
    }
};

void solve()
{
    int m;
    cin>>m;
    vector<int> num(m);
    for(int i=0;i<m;i++)
    cin>>num[i];
    int n;
    cin>>n;
    vector<book> point(n);
    vector<bool> visited(n,false);
    double sum=0;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        point[i]={a,b};
    }

    priority_queue<pair<int,double>,vector<pair<int,double>>,cmp> pque;
    pque.push({0,0});
    while(!pque.empty())
    {
        pair<int,double> temp=pque.top();
        pque.pop();
        if(visited[temp.first])continue;
        // cout<<temp.first<<" "<<temp.second<<"\n";
        visited[temp.first]=true;
        sum=max(sum,temp.second);
        for(int i=0;i<n;i++)
        {
            if(!visited[i])
            {
                pque.push({i,sqrt(abs(point[temp.first].x-point[i].x)*abs(point[temp.first].x-point[i].x)+abs(point[temp.first].y-point[i].y)*abs(point[temp.first].y-point[i].y))});
            }
        }
    }
    // cout<<sum<<"\n";
    int ans=0;
    for(int i=0;i<m;i++)
    {
        if(num[i]>=sum)ans++;
    }
    cout<<ans<<"\n";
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