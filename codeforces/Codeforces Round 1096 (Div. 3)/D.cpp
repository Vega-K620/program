#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int get_mex(int l,int r,const vector<int>& a)
{
    static bool has[200005];
    vector<int> active;
    for(int i=l;i<=r;i++)
    {
        if(a[i]<200005)
        {
            has[a[i]]=true;
            active.push_back(a[i]);
        }
    }
    int res=0;
    while(has[res])
    res++;
    for(int x:active) has[x]=false;
    return res;
}

bool is_palin(int l,int r,const vector<int>& a)
{
    while(l<r)
    {
        if(a[l]!=a[r]) return false;
        l++; r--;
    }
    return true;
}

void solve()
{
    int n;
    cin>>n;
    int temp=2*n;
    vector<int> a(temp);
    vector<int> p; 
    for (int i = 0; i < temp; i++)
    {
        cin>>a[i];
        if(a[i]==0) p.push_back(i);
    }

    int ans=1;
    {
        int l=p[0],r=p[0];
        while(l>0&& r<temp-1&&a[l-1]==a[r+1])
        {
            l--; r++;
        }
        ans=max(ans,get_mex(l,r,a));
    }

    {
        int l=p[1],r=p[1];
        while(l>0&&r<temp-1&&a[l-1]==a[r+1])
        {
            l--; r++;
        }
        ans=max(ans,get_mex(l,r,a));
    }
    if(is_palin(p[0],p[1],a))
    {
        int l=p[0],r=p[1];
        while(l>0&&r<temp-1&&a[l-1]==a[r+1])
        {
            l--; r++;
        }
        ans=max(ans,get_mex(l,r,a));
    }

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