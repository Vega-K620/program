#include<bits/stdc++.h>
using namespace std;
#define int long long

int check(string str)
{
    int cnt=0;
    int l=0;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]=='(')l++;
        else if(str[i]==')')
        {
            if(l>0)
            {
                cnt++;
                l--;
            }
        }
    }
    return cnt;
}

void solve()
{
    int n,k;
    cin>>n>>k;
    string str;
    cin>>str;
    string ans(n,'0');
    int have=check(str);
    // cout<<"have"<<have<<" ";
    if(have==0)
    {
        for(int i=0;i<n;i++)
        {
            cout<<ans[i];
        }
        cout<<"\n";
        return;
    }
    for(int i=0;i<n;i++)
    {
        if(k==0)
        {
            for(int i=0;i<n;i++)
            {
                cout<<ans[i];
            }
            cout<<"\n";
            return;
        }
        if(str[i]=='(')
        {
            str[i]='.';
            int temp=check(str);
            // cout<<"temp"<<temp<<" ";
            if(have>temp)
            {
                have=temp;
                ans[i]='1';
                k--;
            }
            else
            {
                str[i]='(';
            }
        }
        else
        {
            str[i]='.';
            int temp=check(str);
            // cout<<"temp"<<temp<<" ";
            if(have>temp)
            {
                have=temp;
                ans[i]='1';
                k--;
            }
            else
            {
                str[i]=')';
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ans[i];
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
