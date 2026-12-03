#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].first;
        num[i].second=i;
    }
    sort(num.begin(),num.end());
    vector<pair<int,int>> temp;
    int last=-1;
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        if(num[i].first==last)
        {
            cnt++;
        }
        else
        {
            if(last!=-1)
            {
                temp.push_back({last, cnt});
            }
            last=num[i].first;
            cnt=1;
        }
    }
    if(last!=-1)
    {
        temp.push_back({last,cnt});
    }

    if(temp[0].first!=0)
    {
        cout<<-1<<"\n";
        return;
    }

    int k=temp.size();
    vector<int> val(k);
    for(int i=0;i<k-1;i++)
    {
        int diff=temp[i+1].first-temp[i].first;
        int cnt=temp[i].second;
        if(diff%cnt!=0)
        {
            cout<<-1<<"\n";
            return;
        }
        val[i]=diff/cnt;
    }
    if(k==1)
    {
        val[0]=1;
    }
    else 
    {
        val[k-1]=val[k-2]+1;
    }
    if(val[0]<1)
    {
        cout<<-1<<"\n";
        return;
    }
    for(int i=0;i<k-1;i++)
    {
        if(val[i+1]<=val[i])
        {
            cout<<-1<<"\n";
            return;
        }
    }
    vector<int> ans(n);
    int point=0;
    for(int i=0;i<k;i++)
    {
        int cnt=temp[i].second;
        for(int j=0;j<cnt;j++)
        {
            ans[num[point].second]=val[i];
            point++;
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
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