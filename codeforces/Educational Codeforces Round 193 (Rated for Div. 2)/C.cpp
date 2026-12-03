#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m,x,y;
    cin>>n>>m>>x>>y;
    vector<int>num1(x),num2(y);
    for(int i=0;i<x;i++)
    {
        cin>>num1[i];
    }
    for(int i=0;i<y;i++)
    {
        cin>>num2[i];
    }
    int max1=min(n,x),max2=min(m,y);

    int maxnum;
    if(max1==n&&max2==m)
    {
        maxnum=n+m-1;
    }
    else
    {
        maxnum=max1+max2;
    }

    map<int,int> cnt;
    for(int i=0;i<x;i++)
    {
        if(cnt[num1[i]]==0)
        cnt[num1[i]]=1;
        else
        {
            cnt[num1[i]]==3;
        }
    }
    for(int i=0;i<y;i++)
    {
        if(cnt[num2[i]]==0)
        cnt[num2[i]]=2;
        else
        {
            cnt[num2[i]]=3;
        }
    }

    int choos=0;
    int cnt1=0,cnt2=0;
    int ans=0;

    for(auto temp=cnt.rbegin();temp!=cnt.rend();temp++)
    {
        if(choos==maxnum) break;
        int val=temp->first;
        int type=temp->second;
        if(type==3)
        {
            ans+=val;
            choos++;
        }
        else if(type==1&&cnt1<max1)
        {
            ans+=val;
            cnt1++;
            choos++;
        }
        else if(type==2&&cnt2<max2)
        {
            ans+=val;
            cnt2++;
            choos++;
        }
    }

    cout<<ans<<"\n";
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
}