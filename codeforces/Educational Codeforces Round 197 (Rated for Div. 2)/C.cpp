#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(const pair<int,int> &a,const pair<int,int> &b)
{
    return a.first<b.first;
}

vector<int> lis_with_path(const vector<int>& a) {
    int n = (int)a.size() - 1;
    vector<int> d(n + 1), pos(n + 1), pre(n + 1, 0);
    int len = 0;
    for (int i = 1; i <= n; i++) {
        // 严格上升用 lower_bound；若改为最长不下降(<=)，仅需把 lower_bound 换成 upper_bound
        int k = upper_bound(d.begin() + 1, d.begin() + len + 1, a[i]) - d.begin();
        d[k] = a[i];
        pos[k] = i;
        pre[i] = (k == 1 ? 0 : pos[k - 1]);
        if (k == len + 1) len++;
    }
    vector<int> seq;
    for (int u = pos[len]; u; u = pre[u]) seq.push_back(a[u]);
    reverse(seq.begin(), seq.end());
    return seq; // seq.size() 即为 LIS 长度
}

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    map<int,vector<int>> temp;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        temp[num[i]].push_back(i);
    }
    vector<pair<int,int>> check;
    for(auto i:temp)
    {
        for(int j=0;j<(int)i.second.size();j++)
        {
            if(j+1<(int)i.second.size())
            {
                check.push_back({i.second[j],i.second[j+1]});
            }
            if(j+2<(int)i.second.size())
            {
                check.push_back({i.second[j],i.second[j+2]});
            }
        }
    }
    sort(check.begin(),check.end());
    vector<int> check2;
    //check2.push_back(0);
    for(auto i:check)
    {
        check2.push_back(i.second);
    }
    //vector<int> ans;
    //ans=lis_with_path(check2);
    //cout<<ans.size()<<"\n";
    int ans=0;
    int minr=n+1;
    for(int i=(int)check2.size()-1;i>=0;i--)
    {
        if(check2[i]<=minr)
        {
            ans++;
        }
        minr=min(minr,check2[i]);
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