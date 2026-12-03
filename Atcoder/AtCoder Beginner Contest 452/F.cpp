#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct FenwickTree
{
    int n;
    vector<int> bit;
    FenwickTree(int n):n(n),bit(n+1,0){}
    void update(int i,int val)
    {
        for(;i<=n;i+=i&-i) bit[i]+=val;
    }
    int query(int i)
    {
        int s = 0;
        for(;i>0;i-=i&-i)s+=bit[i];
        return s;
    }
};
int N;
ll K;
int P[500005];
ll count_ge(ll targetK)
{
    if(targetK<=0)return (ll)N*(N+1)/2;
    FenwickTree ft(N);
    ll total_ans=0;
    ll current_inv=0;
    int r=0;
    for(int l=1;l<=N;++l)
    {
        while(r<N&&current_inv<targetK)
        {
            r++;
            int window_size=r-l; 
            current_inv+=(window_size-ft.query(P[r]));
            ft.update(P[r],1);
        }
        if(current_inv>=targetK)
        {
            total_ans+=(N-r+1);
        }
        ft.update(P[l],-1);
        current_inv-=ft.query(P[l]-1);
    }
    return total_ans;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>N>>K;
    for(int i=1;i<=N;++i)cin>>P[i];
    ll ans=count_ge(K)-count_ge(K+1);
    cout<<ans<<endl;
    return 0;
}