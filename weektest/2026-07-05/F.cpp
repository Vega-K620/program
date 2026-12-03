#include<bits/stdc++.h>
using namespace std;
#define int long long

bool f[10][10];
int cnt[10];

void gaojingcheng(vector<int> &res,int x)
{
    int carry=0;
    for (int i=0;i<res.size();i++)
    {
        int cur=(int)res[i]*x+carry;
        res[i]=cur%10;
        carry=cur/10;
    }
    while(carry)
    {
        res.push_back(carry%10);
        carry/=10;
    }
}

void solve()
{
    string n;
    int k;
    cin>>n>>k;
    for(int i=0;i<=9;i++)
    {
        f[i][i]=true;
    }
    for(int i=0;i<k;i++)
    {
        int u,v;
        cin>>u>>v;
        f[u][v]=true;
    }

    for(int g=0;g<=9;g++)
    {
        for(int i=0;i<=9;i++)
        {
            for(int j=0;j<=9;j++)
            {
                if(f[i][g]&&f[g][j])
                {
                    f[i][j]=true;
                }
            }
        }
    }

    for(int i=0;i<=9;i++)
    {
        for(int j=0;j<=9;j++)
        {
            if(f[i][j])
            {
                cnt[i]++;
            }
        }
    }

    vector<int> ans;
    ans.push_back(1);

    for(char ch:n)
    {
        int digit=ch-'0';
        gaojingcheng(ans,cnt[digit]);
    }
    for(int i=ans.size()-1;i>=0;i--)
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