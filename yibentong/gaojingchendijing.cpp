#include<iostream>
using namespace std;
int num1[105],num2;
int ans[205];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[nums[0]-i]-'0';
    }
} 
void mul(int num01[],int num02,int numans[])
{
    int jin=0;
    for(int i=1;i<=num01[0];i++)
    {
        numans[i]=num01[i]*num02+jin;
        jin=numans[i]/10;
        numans[i]%=10;
    }
    int len = num01[0];
    while(jin!=0)
    {
        numans[++len]=jin%10;
        jin/=10;
    }
    numans[0]=len;
}
int main()
{
    string num_s;
    cin>>num_s;
    cin>>num2;
    turn(num_s,num1);
    mul(num1,num2,ans);
    for(int i=ans[0];i>=1;i--)
    {
        cout<<ans[i];
    }
    return 0;
}