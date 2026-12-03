#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }

    map<int,int> cnt1;
    map<int,int> cnt2;

    int x = a[0];
    set<int> s;
    int c=0;
    while(s.find(x)==s.end())
    {
        cnt1[x]=1;
        cnt2[x]=c;
        s.insert(x);
        
        if(x%2==1) x+=1;
        else x/=2;
        c++;
    }

    for(int i=1;i<n;i++)
    {
        x=a[i];
        s.clear();
        c=0;
        while(s.find(x)==s.end())
        {
            if(cnt1.count(x))
            {
                cnt1[x]+=1;
                cnt2[x]+=c;
            }
            s.insert(x);

            if(x%2==1) x+=1;
            else x/=2;
            c++;
        }
    }

    int ans=INF;
    for(auto const& [val, count]:cnt1)
    {
        if(count==n)
        {
            ans=min(ans, cnt2[val]);
        }
    }

    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}