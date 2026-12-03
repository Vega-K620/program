#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    map<int,int> cnt;
    for(int i=0;i<n;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        set<int> ans;
                                  //1 2 3 , 1 3 2 , 2 1 3 , 2 3 1 , 3 1 2 , 3 2 1
        vector<vector<int>> temp={{u,v,w},{u,w,v},{v,u,w},{v,w,u},{w,u,v},{w,v,u}};
        for(auto &p:temp)
        {
            int a=p[0],b=p[1],c=p[2];
            if((c-b)%a==0)
            {
                int x=(c-b)/a;
                if(x>=0)
                ans.insert(x);
            }
        }
        for(int x:ans)
        cnt[x]++;
    }
    for(auto &p:cnt)
    {
        if(p.second==n)
        {
            cout<<p.first<<"\n";
            return;
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}