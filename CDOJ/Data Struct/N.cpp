#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> L(n+2),R(n+2);
    vector<int> ans(n+2);
    priority_queue<pair<int,int>> pque;
    for(int i=1;i<=n;i++)
    {
        int num;
        cin>>num;
        L[i]=i-1;
        R[i]=i+1;
        pque.push({num,i});
    }
    int coat=1;
    while(!pque.empty())
    {
        if(pque.empty())break;
        pair<int,int> now=pque.top();
        pque.pop();
        if(ans[now.second]!=0)continue;
        int l=now.second,r=now.second;
        int lcnt=0,rcnt=0;
        ans[now.second]=coat;
        //cout<<"L:"<<"\n";
        while(L[l]!=0&&lcnt<k)
        {
            l=L[l];
            //cout<<l<<"\n";
            ans[l]=coat;
            lcnt++;
        }
        //cout<<"R:"<<"\n";
        while(R[r]!=n+1&&rcnt<k)
        {
            r=R[r];
            //cout<<r<<"\n";
            ans[r]=coat;
            rcnt++;
        }
        //cout<<l<<" "<<r<<"\n";
        R[L[l]]=R[r];
        L[R[r]]=L[l];
        // R[l]=R[r];
        // L[r]=L[l];
        if(coat==1)coat=2;
        else coat=1;
        // for(int i=1;i<=n;i++)
        // {
        //     cout<<ans[i];
        // }
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        // {
        //     cout<<L[i];
        // }
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        // {
        //     cout<<R[i];
        // }
        // cout<<"\n\n";
    }
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i];
    }
    cout<<"\n";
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