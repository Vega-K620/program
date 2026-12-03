#include<bits/stdc++.h>
using namespace std;
#define int long long

int ans=0;

void dfs(int temp,int deep)
{

}

void solve()
{
    vector<int> num(8);
    int cnt=0;
    for(int i=0;i<8;i++)
    {
        num[i]=i;
    }
    do
    {
        set<int> dj;
        bool flag=false;
        for(int i=0;i<8;i++)
        {
            if(dj.find(i-num[i])==dj.end())
            {
                dj.insert(i-num[i]);
            }
            else
            {
                flag=true;
            }
        }
        if(flag)
        {
            continue;
        }
        dj.clear();
        for(int i=0;i<8;i++)
        {
            if(dj.find(i+num[i])==dj.end())
            {
                dj.insert(i+num[i]);
            }
            else
            {
                flag=true;
            }
        }
        if(flag)
        {
            continue;
        }
        cnt++;
        cout<<"No. "<<cnt<<"\n";
        for(int i=0;i<8;i++)
        {
            for(int j=0;j<8;j++)
            {
                if(num[j]==i)
                {
                    cout<<1;
                }
                else
                {
                    cout<<0;
                }
                if(j!=7)
                cout<<" ";
            }
            cout<<"\n";
        }
    }while(next_permutation(num.begin(),num.end()));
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