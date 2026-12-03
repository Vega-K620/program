#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,ans=0;
vector<int> num,tempnum;

void guibing(int l,int r)
{
    if(l>=r)return;

    int mid=(l+r)>>1;
    guibing(l,mid);
    guibing(mid+1,r);

    int p=0,p1=l,p2=mid+1;
    while(p1<=mid&&p2<=r)
    {
        if(num[p1]<=num[p2])
        {
            tempnum[p++]=num[p1++];
        }
        else
        {
            tempnum[p++]=num[p2++];
            ans+=mid-l+1;
        }
    }
    while(p1<=mid)
    {
        tempnum[p++]=num[p1++];
    }
    while(p2<=r)
    {
        tempnum[p++]=num[p2++];
    }
    for(int i=0;i<p;i++)
    {
        num[l+i]=tempnum[i];
    }
}

void solve()
{
    cin>>n;
    num.resize(n);
    tempnum.resize(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    guibing(0,n-1);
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