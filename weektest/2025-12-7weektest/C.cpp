#include<iostream>
#include<string>
using namespace std;
int n1[500],n2[500],ans[500];
void turn(string s,int n[])
{
    n[0]=s.size();
    for(int i=1;i<=n[0];i++)
    {
        n[i]=s[n[0]-i]-'0';
    }
}
bool check(int n1[],int n2[])
{
    if(n1[0]>n2[0])
    return true;
    if(n1[0]<n2[0])
    return false;
    if(n1[0]==n2[0])
    {
        for(int i=n1[0];i>=1;i--)
        {
            if(n1[i]>n2[i])
            return true;
            if(n1[i]<n2[i])
            return false;
        }
    }
    return 0;
}
void sub(int n1[],int n2[],int ans[])
{
    for(int i=1;i<=n1[0];i++)
    {
        ans[i]+=n1[i]-n2[i];
        if(ans[i]<0)
        {
            ans[i]+=10;
            ans[i+1]--;
        }
    }
    int len=n1[0];
    while(ans[len]==0)len--;
    if(len==0)len=1;
    ans[0]=len;
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    if(s1==s2)
    {
        cout<<0;
        return 0;
    }
    turn(s1,n1);turn(s2,n2);
    if(check(n1,n2))
    {
        sub(n1,n2,ans);
        for(int i=ans[0];i>=1;i--)
        cout<<ans[i];
    }
    else
    {
        sub(n2,n1,ans);
        cout<<'-';
        for(int i=ans[0];i>=1;i--)
        cout<<ans[i];
    }
}