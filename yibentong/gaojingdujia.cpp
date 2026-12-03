#include<iostream>
using namespace std;
int num1[200],num2[200];
int ans[200];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[nums[0]-i]-'0';
    }
} 
void add(int num01[],int num02[],int numans[])
{
    int len=max(num1[0],num2[0]);
    int jin=0;
    numans[0]=len;
    for(int i=1;i<=len;i++)
    {
        numans[i]=num01[i]+num02[i]+jin;
        jin=numans[i]/10;
        numans[i]=numans[i]%10;
    }
    if(jin!=0)
    {
        numans[0]++;
        numans[numans[0]]=jin;
    }
}
int main()
{
    string num_s;
    string num_s2;
    cin>>num_s>>num_s2;
    turn(num_s,num1);turn(num_s2,num2);
    add(num1,num2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
    return 0;
}