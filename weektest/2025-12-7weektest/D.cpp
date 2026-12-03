#include<iostream>
#include<string>
using namespace std;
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
    int N,jiechen[105][100],ans[100][100],out[100];
    cin>>N;
    jiechen[1][1]=1;
    for(int i=1;i<=N;i++)
    mul(jiechen[i],i,jiechen[i+1]);
    for(int i=1;i<=N;i++)
    {
        add(jiechen[i],jiechen[i+1],ans[i]);
    }
    for(int i=jiechen[100][0];i>=1;i--)
    cout<<jiechen[100][i];
}