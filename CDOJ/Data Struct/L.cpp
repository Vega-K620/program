#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int problem,person,usetime,lasttime;
};

bool cmp(const book &a,const book &b)
{
    return a.lasttime>b.lasttime;
}

struct cmppque{
    bool operator()(const book &a,const book &b)
    {
        return a.usetime<b.usetime;
    }
};

void solve()
{
    int n,a,b,c,time;
    cin>>n>>a>>b>>c;
    vector<book> query(n);
    int endtime=0;
    for(int i=0;i<n;i++)
    {
        int p,t;
        cin>>p>>t;
        query[i].problem=i;
        query[i].person=p;
        query[i].usetime=t;
        if(p==1)
        query[i].lasttime=a;
        else if(p==2)
        query[i].lasttime=b;
        else
        query[i].lasttime=c;
        endtime+=t;
    }
    cin>>time;
    sort(query.begin(),query.end(),cmp);
    priority_queue<book,vector<book>,cmppque> pque;
    int piv=0;
    int totaltime=0;
    for(int i=0;i<n;i++)
    {
        while(piv<n&&query[piv].lasttime>=endtime)
        {
            pque.push(query[piv]);
            piv++;
        }
        if(pque.empty())
        {
            cout<<"NO"<<"\n";
            return;
        }
        book temp=pque.top();
        pque.pop();
        totaltime+=endtime;
        endtime-=temp.usetime;
    }
    if(totaltime<time)
    {
        cout<<"YES"<<"\n";
        return;
    }
    else
    {
        cout<<"NO"<<"\n";
        return;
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