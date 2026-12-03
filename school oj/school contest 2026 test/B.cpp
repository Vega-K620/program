#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int a,b,c;
    cin>>a>>b>>c;
    // int len=0;
    // int temp1=min(a,c);
    // len+=temp1*4;
    // a-=temp1;
    // c-=temp1;
    // if(a==0)
    // {
    //     int temp2=min(b,c);
    //     len+=temp2*4;
    //     b-=temp2;
    //     c-=temp2;
    //     if(b==0)
    //     {
    //         len+=4*(c/2);
    //         len+=3*(c%2);
    //         cout<<len<<"\n";
    //     }
    //     else
    //     {
    //         len+=5*(b/2);
    //         len+=3*(b%2);
    //         cout<<len<<"\n";
    //     }
    // }
    // else
    // {
    //     int temp2=min(a,b);
    //     len+=temp2*4;
    //     a-=temp2;
    //     b-=temp2;
    //     if(a==0)
    //     {
    //         len+=5*(b/2);
    //         len+=3*(b%2);
    //         cout<<len<<"\n";
    //     }
    //     else
    //     {
    //         len+=5*(a/2);
    //         len+=3*(a%2);
    //         cout<<len<<"\n";
    //     }
    // }

    // int len=0;
    // int temp=min(a+b,c);
    // len+=temp*4;
    // if(temp==c)
    // {
    //     int temp1=a+b;
    //     temp1-=temp;
    //     len+=5*(temp1/2);
    //     len+=3*(temp1%2);
    //     cout<<len<<"\n";
    // }
    // else
    // {
    //     c-=temp;
    //     len+=4*(c/2);
    //     len+=3*(c%2);
    //     cout<<len<<"\n";
    // }
    int len=0;
    int temp0=min(a,c/2);
    len+=temp0*5;
    a-=temp0;
    c-=temp0*2;
    int temp=min(a+b,c);
    len+=temp*4;
    if(temp==c)
    {
        int temp1=a+b-temp;
        if(temp1>0)
        {
            len+=2*temp1+1;
        }
        cout<<len<<"\n";
    }
    else
    {
        c-=temp;
        len+=4*(c/2);
        len+=3*(c%2);
        cout<<len<<"\n";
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