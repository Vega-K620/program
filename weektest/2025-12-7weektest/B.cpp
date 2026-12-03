#include<iostream>
#include<string>
using namespace std;
int n1[105],n2[105],ans[205];
void turn(string s,int n[])
{
    n[0]=s.size();
    for(int i=1;i<=n[0];i++)
    {
        n[i]=s[n[0]-i]-'0';
    }
}
void mul(int n1[],int n2[],int ans[])
{
    int jin=0;
    for(int i=1;i<=n1[0];i++)
    {
        jin=0;
        for(int j=1;j<=n2[0];j++)
        {
            ans[i+j-1]+=n1[i]*n2[j]+jin;
            jin=ans[i+j-1]/10;
            ans[i+j-1]=ans[i+j-1]%10;
        }
        if(jin!=0)
        {
            ans[i+n2[0]]+=jin;
        }
    }
    int len=n1[0]+n2[0];
    while(ans[len]==0&&len>=1)len--;
    if(len==0)len==1;
    ans[0]=len;
}
int main()
{
    string s1,s2;
    cin>>s1>>s2;
    turn(s1,n1);turn(s2,n2);
    mul(n1,n2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
    return 0;
}