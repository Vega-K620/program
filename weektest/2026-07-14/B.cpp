#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<int> father;

struct book{
    int x,y,weight;
};

struct cmp{
    bool operator()(const book &a,const book &b)
    {
        return a.weight>b.weight;
    }
};

void reset()
{
    for(int i=0;i<=n;i++)
    {
        father[i]=i;
    }
}

int find(int son)
{
    if(father[son]==son)return son;
    return father[son]=find(father[son]);
}

void unione(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        father[roota]=father[rootb];
        //blocks--;
    }
}

void solve()
{
    cin>>n;
    father.assign(n+1,0);
    reset();
    // vector<vector<int>> w(n+1,vector<int> (n+1));
    priority_queue<book,vector<book>,cmp> pque;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            int temp;
            cin>>temp;
            book ttemp;
            ttemp.x=i;
            ttemp.y=j;
            ttemp.weight=temp;
            pque.push(ttemp);
        }
    }
    int sum=0;
    while(!pque.empty())
    {
        book temp=pque.top();
        pque.pop();
        if(find(temp.x)!=find(temp.y))
        {
            unione(temp.x,temp.y);
            sum+=temp.weight;
        }
    }
    cout<<sum<<"\n";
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