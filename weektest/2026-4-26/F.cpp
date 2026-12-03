#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int num1[1000],num2[1000];
int ans[1000];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[nums[0]-i]-'0';
    }
} 
string turnback(int nums[])
{
    string num_s="";
    for(int i=nums[0];i>=1;i--)
    {
        num_s+=(char)(nums[i]+'0');
    }
    if(num_s=="") return "0"; 
    return num_s;
}
void add(int a[],int b[],int res[])
{
    memset(res,0,4000);
    int len=max(a[0],b[0]);
    int jin=0;
    for(int i=1;i<=len;i++)
    {
        res[i]=a[i]+b[i]+jin;
        jin=res[i]/10;
        res[i]%=10;
    }
    if(jin) res[++len]=jin;
    res[0]=len;
}

string rall[1005]={""};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int m,n;
    cin>>m>>n;
    rall[0]="0";
    rall[1]="1";
    rall[2]="1";

    for(int i=3;i<=1000;i++)
    {
        turn(rall[i-1],num1);
        turn(rall[i-2],num2);
        add(num1,num2,ans);
        rall[i]=turnback(ans);
    }
    
    int len=n-m+1;
    cout<<rall[len]<<"\n";
    return 0;
}