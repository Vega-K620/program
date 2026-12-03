#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

int cnt1(int num)//计算1的个数
{
    int ans=0;
    while(num!=0)
    {
        if((num&1)==1)
        {
            ans++;
        }
        num>>=1;
    }
    return ans;
}

int cnt2(int num)//计算长度
{
    int ans=0;
    while(num>1)
    {
        ans++;
        num>>=1;
    }
    return ans;
}

int cnt3(int num)//计算后缀0长度
{
    if(num==0) return 0;
    int ans=0;
    while((num&1)!=1)
    {
        ans++;
        num>>=1;
    }
    return ans;
}

int getone(int num)//计算单个操作次数
{
    if(num==0) return 0;
    return cnt1(num)+cnt2(num);
}

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    
    int ans=INF;
    
    for(int k=0;k<=30;k++)//枚举后面0的个数
    {
        int cnt=0;
        int temp=1LL<<k;
        
        for(int i=0;i<n;i++)//赛前处理这个数的次数加上每个数的单独次数
        {
            int minnum=0;
            int yushu=a[i]%temp;
            int beforcnt=0;
            if(yushu!=0)
            {
                minnum=temp-yushu;
            }

            int mincnt=INF;
            for(int ttemp=minnum;ttemp<=minnum+64;ttemp+=temp)
            {
                mincnt=min(mincnt,ttemp+getone(a[i]+ttemp));
            }
            cnt+=mincnt;
        }
        
        cnt-=k*(n-1);//减去一起除以2省下的次数
        ans=min(ans,cnt);
    }
    
    cout<<ans<<"\n";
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
    return 0;
}