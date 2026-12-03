#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<bool> has(m+1,false);
    queue<int> que;
    int cnt=0,ans=0;

    int now;
    while(cin>>now)
    {
        // if(now==-1)break;
        if(has[now])continue;
        else
        {
            if(cnt<n)
            {
                cnt++;
                has[now]=true;
                que.push(now);
                ans++;
            }
            else
            {
                int temp=que.front();
                que.pop();
                has[temp]=false;
                que.push(now);
                has[now]=true;
                ans++;
            }
        }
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