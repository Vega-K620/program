#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool check(string temp)
{
    int l=0,r=0;
    for(int i=0;i<temp.size();i++)
    {
        if(temp[i]=='(')
        l++;
        if(temp[i]==')')
        {
            r++;
            if(r>l)return false;
        }
    }
    if(l==r)
    return true;
    else
    return false;
}

void solve()
{
    int n;
    cin>>n;
    string a,b,temp1="",temp2="";
    cin>>a>>b;
    bool flag=false;
    for(int i=0;i<n;i++)
    {
        if(a[i]==b[i])
        {
            temp1+=a[i];
            temp2+=b[i];
        }
        else
        {
            if(flag)
            {
                temp1+='(';
                temp2+=')';
                flag=!flag;
            }
            else
            {
                temp1+=')';
                temp2+='(';
                flag=!flag;
            }
        }
    }
    if(check(temp1)&&check(temp2))
    {
        cout<<"Yes"<<"\n";
        return;
    }
    temp1="";
    temp2="";
    flag=true;
    for(int i=0;i<n;i++)
    {
        if(a[i]==b[i])
        {
            temp1+=a[i];
            temp2+=b[i];
        }
        else
        {
            if(flag)
            {
                temp1+='(';
                temp2+=')';
                flag=!flag;
            }
            else
            {
                temp1+=')';
                temp2+='(';
                flag=!flag;
            }
        }
    }
    if(check(temp1)&&check(temp2))
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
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