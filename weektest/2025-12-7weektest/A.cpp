#include<iostream>
#include<string>
using namespace std;
int n1[205],n2[205],ans[205];
void turn(string s,int n[])
{
    n[0]=s.size();
    for(int i=1;i<=n[0];i++)
    {
        n[i]=s[n[0]-i]-'0';
    }
}
void add(int n1[],int n2[],int ans[])
{
    int jin=0;
    ans[0]=max(n1[0],n2[0]);
    for(int i=1;i<=max(n1[0],n2[0]);i++)
    {
        ans[i]=n1[i]+n2[i]+jin;
        jin=ans[i]/10;
        ans[i]%=10;
    }
    if(jin!=0)
    {
        ans[0]++;
        ans[ans[0]]=jin;
    }
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    turn(s1,n1);turn(s2,n2);
    add(n1,n2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
}