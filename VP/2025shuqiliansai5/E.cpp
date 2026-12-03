#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

struct book{
    int cntk,cnthave,first;
};

void solve()
{
    int n,k,m,q;
    cin>>n>>k>>m>>q;
    map<string,book> mp;
    vector<int> ans;
    int i=1;
    int cnt=1;
    string last="";
    while(n--)
    {
        string str;
        cin>>str;
        if(mp[str].cnthave==0)
        {
            mp[str].first=i;
            mp[str].cnthave=0;
            mp[str].cntk=1;
        }
        int pp=1;
        // cout<<i<<"i:";
        // for(auto j:mp)
        // {
        //     if(j.second.cntk>=k&&i-j.second.first>m&&j.second.cnthave<q)
        //     {
        //         cout<<j.first<<" "<<j.second.cnthave<<"|";
        //     }
        //     pp++;
        // }
        // cout<<"\n";
        if(mp[str].cntk>=k&&i-mp[str].first>m&&mp[str].cnthave<q)
        {
            ans.push_back(i);
        }
                if(str==last)
        {
            cnt++;
            mp[str].cntk=max(mp[str].cntk,cnt);
        }
        else
        {
            cnt=1;
        }
        mp[str].cnthave++;
        last=str;
        i++;
    }
    if(ans.empty())
    {
        cout<<"empty"<<"\n";
    }
    else
    {
        for(int i=0;i<ans.size();i++)
        {
            cout<<ans[i]<<(i==ans.size()-1?"":" ");
        }
        cout<<"\n";
    }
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