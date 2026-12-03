#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n,m,k;
    if(!(cin>>n>>m>>k))
    return;

    vector<int> a(n),b(m);
    for(int &x:a)
    cin>>x;
    for(int &x:b)
    cin>>x;
    string s;cin>>s;

    sort(b.begin(),b.end());

    vector<int> L_reach(k+1,0),R_reach(k+1,0);
    int cur=0;
    for(int i=0;i<k;i++)
    {
        if(s[i]=='L')
        cur--;
        else
        cur++;
        L_reach[i+1]=max(L_reach[i],-cur);
        R_reach[i+1]=max(R_reach[i],cur);
    }

    vector<int> death_events(k+2,0);
    for(int x:a)
    {
        int first_death=k+1;
        auto it=lower_bound(b.begin(),b.end(),x);
        if(it!=b.end())
        {
            int d=*it-x;
            int step=lower_bound(R_reach.begin(),R_reach.end(),d)-R_reach.begin();
            first_death=min(first_death,step);
        }
        if(it!=b.begin())
        {
            int d=x-*prev(it);
            int step=lower_bound(L_reach.begin(),L_reach.end(),d)-L_reach.begin();
            first_death=min(first_death,step);
        }
        if(first_death<=k)
        death_events[first_death]++;
    }

    int gdCode=n;
    for(int i=1;i<=k;i++)
    {
        gdCode-=death_events[i];
        cout<<gdCode<<(i==k?"":" ");
    }
    cout<<"\n";
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--)
    solve();
    return 0;
}