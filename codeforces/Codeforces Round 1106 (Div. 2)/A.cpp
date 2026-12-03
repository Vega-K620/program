#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,c;
    cin>>n>>c;
    vector<int> num1(n+1),num2(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num1[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>num2[i];
    }
    int sum1=0,sum2=0;
    for(int i=1;i<=n;i++)
    {
        if(num2[i]>num1[i])
        {
            sum1=-1;
            break;
        }
        sum1+=abs(num1[i]-num2[i]);
    }
    sort(num1.begin(),num1.end());
    sort(num2.begin(),num2.end());
    for(int i=1;i<=n;i++)
    {
        if(num2[i]>num1[i])
        {
            sum2=-1;
            break;
        }
        sum2+=abs(num1[i]-num2[i]);
    }

    int ans=INF;
    if(sum1!=-1)ans=min(sum1,ans);
    if(sum2!=-1)ans=min(sum2+c,ans);

    cout<<(ans==INF?-1:ans)<<"\n";
    return;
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