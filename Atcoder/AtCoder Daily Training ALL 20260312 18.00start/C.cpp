#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<string> s(n);
    for(int i=0;i<n;i++)
    cin>>s[i];
    vector<int> ans(n,0);
    for(int i=0;i<m;i++)
    {
        int have0=0;
        for(int j=0;j<n;j++)
        {
            if(s[j][i]=='0')
            have0++;
        }
        if(have0==0||have0==n)
        {
            for(int j=0;j<n;j++)
            ans[j]++;
        }
        else if(have0>n-have0)
        {
            for(int j=0;j<n;j++)
            {
                if(s[j][i]=='1')
                {
                    ans[j]++;
                }
            }
        }
        else
        {
            for(int j=0;j<n;j++)
            {
                if(s[j][i]=='0')
                {
                    ans[j]++;
                }
            }
        }
    }
    int maxnum=0;
    for(int i=0;i<n;i++)
    {
        maxnum=max(maxnum,ans[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(maxnum==ans[i])
        cout<<i+1<<" ";
    }
    return 0;
}