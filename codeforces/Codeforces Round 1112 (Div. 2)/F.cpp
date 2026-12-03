#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int n)
{
    int copy=n,len=0;
    while(copy>>=1)
    {
        len++;
    }
    if(1ll<<len!=n)return false;
    else return true;
}

void solve()
{
    int n,x;
    cin>>n>>x;
    if(!check(n))
    {
        cout<<-1<<"\n";
        return;
    }
    if(n==2&&x==1)
    {
        cout<<-1<<"\n";
        return;
    }
    vector<vector<int>> ans(n,vector<int>(n));
    if(x==0)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                ans[i][j]=i^j;
            }
        }
    }
    else
    {
        //只需构造出2x2内全部异或抵消剩余x就行
        vector<pair<int,int>> use;//i^i^x==x,i抵消
        vector<bool> used(n+1,false);
        for(int i=0;i<n;i++)
        {
            if(!used[i])
            {
                use.push_back({i,i^x});
                used[i]=used[i^x]=true;
            }
        }
        //分奇偶填能抵消掉配对的剩下x，当两个位置都是偶数时异或为0需要补一个x
        vector<int> num1,num2;
        for(int i=0;i<n/2;i++)
        {
            if(i%2==0)
            {
                num1.push_back(use[i].first);
                num1.push_back(use[i].second);
            }
            else
            {
                num2.push_back(use[i].first);
                num2.push_back(use[i].second);
            }
        }
        vector<int> temp(n);
        for(int i=0;i<n/2;i++)
        {
            temp[i*2]=num1[i];
            temp[i*2+1]=num2[i];
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                ans[i][j]=temp[i]^temp[j]^x;
                if(i%2==0&&j%2==0)
                {
                    ans[i][j]^=x;
                }
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<ans[i][j]<<" ";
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