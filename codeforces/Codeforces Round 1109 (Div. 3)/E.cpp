#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,q;
    cin>>n>>q;
    string str;
    cin>>str;
    string temp1="",temp2="";
    for(int i=0;i<n;i++)
    {
        if(i%2==0)
        {
            temp1+='0';
            temp2+='1';
        }
        else
        {
            temp1+='1';
            temp2+='0';
        }
    }
    if(str==temp1||str==temp2)
    {
        for(int i=0;i<q;i++)
        {
            int a,b,c;
            cin>>a>>b>>c;
            cout<<"Yes"<<"\n";
        }
        return;
    }
    vector<int> diff1(n+1,0),diff2(n+1,0),sum1(n+1,0),sum2(n+1,0);
    
    for(int i=0;i<n;i++)
    {
        if(str[i]!=temp1[i]) diff1[i+1]=1;
        if(str[i]!=temp2[i]) diff2[i+1]=1;
    }
    
    bool flag1=false,flag2=false;
    for(int i=1;i<=n;i++)
    {
        sum1[i]=sum1[i-1];
        if(diff1[i]==1)
        {
            if(!flag1)
            {
                flag1=true;
                sum1[i]++;
            }
        }
        if(diff1[i]==0)
        {
            flag1=false;
        }
        
        sum2[i]=sum2[i-1];
        if(diff2[i]==1)
        {
            if(!flag2)
            {
                flag2=true;
                sum2[i]++;
            }
        }
        if(diff2[i]==0)
        {
            flag2=false;
        }
    }
    
    for(int i=0;i<q;i++)
    {
        int l,r,cnt;
        cin>>l>>r>>cnt;
        
        int op1=sum1[r]-sum1[l];
        if(diff1[l]==1)op1++;
        
        int op2=sum2[r]-sum2[l];
        if(diff2[l]==1)op2++;
        
        if(op1<=cnt||op2<=cnt)
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
    }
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