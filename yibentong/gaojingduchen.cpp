#include<iostream>
using namespace std;
int num1[105],num2[105];
int ans[205];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[nums[0]-i]-'0';
    }
} 
void mul(int num01[],int num02[],int numans[])
{
    int jin=0;
    for(int i=1;i<=num01[0];i++)//第一个数遍历
    {
        jin=0;
        for(int j=1;j<=num02[0];j++)//与第一个数相乘得一层结果，用偏移量加上一次的结果
        {
            numans[i+j-1]+=num01[i]*num02[j]+jin;
            jin=numans[i+j-1]/10;
            numans[i+j-1]=numans[i+j-1]%10;
        }
        if(jin!=0)
        {
            numans[i+num02[0]]=jin;
        }
    }
    int len = num01[0]+num02[0];
    while(numans[len]==0&&len>=1) len--;
    if(len==0)len=1;
    numans[0]=len;
}
int main()
{
    string num_s;
    string num_s2;
    cin>>num_s>>num_s2;
    turn(num_s,num1);turn(num_s2,num2);
    mul(num1,num2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
    return 0;
}