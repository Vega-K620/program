#include<iostream>
#include<string>
using namespace std;
int num1[200],ans[200];
void turn(string num_s,int nums[])
{
    nums[0]=num_s.size();
    for(int i=1;i<=nums[0];i++)
    {
        nums[i]=num_s[i-1]-'0';
    }
} 
void div(int n1[],int p,int ns[],int &r)
{
    int len=0;
    int y=0;
    bool flag=false;
    for(int i=1;i<=num1[0];i++)
    {
        y*=10;
        y+=num1[i];
        if(y<p)
        {
            if(!flag)continue;
            ns[++len]=0;
        }
        else
        {
            flag=true;
            ns[++len]=y/p;
            y%=p;
        }
    }
    r=y;
    ns[0]=len;
}
int main()
{
    string n1;
    cin>>n1;
    int r;
    turn(n1,num1);
    div(num1,13,ans,r);
    for(int i=1;i<=ans[0];i++)
    {
        cout<<ans[i];
    }
    cout<<"\n"<<r;
}