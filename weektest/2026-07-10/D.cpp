#include <bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int id;
    int u;
    int a;
};

bool cmp(const book& x,const book& y)
{
    return x.u<y.u;
}
bool cmp2(const pair<int,int>& a, const pair<int,int>& b)
{
    return a.first>b.first;
}

void solve()
{
    int n;
    cin>>n;
    vector<book> p(n);
    int maxnum=0;
    for(int i=0;i<n;i++)
    {
        p[i].id=i;
        cin>>p[i].u>>p[i].a;
        maxnum=max(maxnum,p[i].u);
    }

    vector<int> cnt(27,0);
    for(int i=1;i<=maxnum;i++)
    {
        cin>>cnt[i];
    }

    vector<string> ans(n);

    vector<book> sortedp=p;
    sort(sortedp.begin(),sortedp.end(),cmp);

    for(int i=0;i<n;i++)
    {
        int minnum=sortedp[i].u;
        int need=sortedp[i].a;
        int id=sortedp[i].id;

        vector<pair<int,int>> can;
        for(int j=1;j<=minnum;j++)
        {
            if(cnt[j]>0)
            {
                can.push_back({cnt[j],j});
            }
        }

        sort(can.begin(),can.end(),cmp2);

        vector<int> anstemp;
        for(int k=0;k<need;k++)
        {
            int char_idx=can[k].second;
            anstemp.push_back(char_idx);
            cnt[char_idx]--;
        }

        sort(anstemp.begin(),anstemp.end());
        string s="";
        for(int idx:anstemp)
        {
            s+=(char)(idx-1+'A');
        }
        ans[id]=s;
    }

    for(int i=0;i<n;i++)
    {
        cout<<ans[i]<<"\n";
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