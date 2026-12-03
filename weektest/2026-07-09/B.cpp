#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,sum=0,ans;
vector<int> num;
vector<bool> used;

bool dfs(int now,int j,int need,int target)
{
    if(now==sum/need)
    {
        ans=need;
        return true;
    }
    if(target==need)
    {
        return dfs(now+1,0,need,0);
    }
    for(int i=j;i<n;i++)
    {
        if(target+num[i]<=need&&!used[i])
        {
            used[i]=true;
            if(dfs(now,i+1,need,target+num[i]))return true;
            used[i]=false;

            if(target==0)return false;
            if(target+num[i]==need)return false;
            while(i+1<n&&num[i]==num[i+1])i++;
        }
    }
    return false;
}

void solve()
{
    cin>>n;
    num.resize(n);
    used.resize(n,false);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        sum+=num[i];
    }
    sort(num.begin(),num.end(),greater<int>());

    for(int i=num[0];i<=sum;i++)
    {
        
        if(sum%i==0)
        {
            if(dfs(0,0,i,0))
            break;
        }
        if(ans!=0)break;
    }
    cout<<ans<<"\n";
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