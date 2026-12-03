#include<iostream>
#include<string>
using namespace std;
int num1[200],num2[200],ans[200];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[nums[0]-i]-'0';
    }
} 
void sub(int n1[],int n2[],int ns[])
{
    int len=n1[0];
    for(int i=1;i<=len;i++)
    {
        ns[i]+=n1[i]-n2[i];
        if(ns[i]<0)
        {
            ns[i]+=10;
            ns[i+1]--;
        }
    }
    while(ns[len]==0)len--;
    ns[0]=len;
}
int main()
{
    string n1,n2;
    cin>>n1>>n2;
    turn(n1,num1);turn(n2,num2);
    sub(num1,num2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
}