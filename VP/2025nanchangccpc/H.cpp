#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    vector<ll> a(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    // 约束一：从右向左计算理论最高串入时机 A[i]
    vector<ll> A(n+1);
    A[n]=a[n];
    for(int i=n-1;i>=1;i--)
    {
        A[i]=min(a[i],A[i+1]-1);
    }

    // A[1] 必须 >= 1，否则即便是第1颗珍珠也无法合法构造
    if(A[1]<1)
    {
        cout<<-1<<"\n";
        return;
    }

    ll sum_a=0;   // 记录目标 a_i 的总和
    ll sum_t=0;   // 记录实际 t_i 的总和
    ll rem=0;     // 记录之前累计的，可用于向后推迟的可用操作余量

    // 约束二与贪心选择：从左向右确认每颗珍珠的实际 t_i
    for(int k=1;k<=n;k++)
    {
        ll X=k+rem;             // 左侧约束算出的容量上限
        ll t=min(A[k],X);        // 贪心取可能的最大值
        
        sum_t+=t;                 // 累加 t_i
        rem+=a[k]-t;            // 这颗珍珠产生的额外增值需求，留给后面的珍珠去推迟
        sum_a+=a[k];              // 累加 a_i
    }
    // 最终的最少操作次数公式
    ll ans=n+sum_a-sum_t;
    cout<<ans<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}