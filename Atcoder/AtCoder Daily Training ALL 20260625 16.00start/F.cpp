#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<bool>> cnt1(n+1,vector<bool> (n+1,false));
    vector<vector<bool>> cnt2(n+1,vector<bool> (n+1,false));
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        cnt1[a][b]=true;
        cnt1[b][a]=true;
    }
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        cnt2[a][b]=true;
        cnt2[b][a]=true;
    }
    vector<int> temp(n);
    for(int i=1;i<=n;i++)
    temp[i-1]=i;
    do
    {
        bool flag=true;
        for(int i=0;i<n-1;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                if(cnt1[i+1][j+1]!=cnt2[temp[i]][temp[j]])
                {
                    flag=false;
                    break;
                }
            }
            if(!flag)
            break;
        }
        if(flag)
        {
            cout<<"Yes"<<"\n";
            return;
        }
    }while(next_permutation(temp.begin(),temp.end()));
    cout<<"No"<<"\n";    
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