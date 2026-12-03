#include<iostream>
#include<string>
using namespace std;

void out(int num[],char type)
{
    if(type=='a')
    {
        int sum=num[0]+num[1];
        int len=2;
        int flag1=num[0],flag2=num[1],flag3=sum;
        while(flag1!=0)
        {
            len++;
            flag1/=10;
        }
        while(flag2!=0)
        {
            len++;
            flag2/=10;
        }
        while(flag3!=0)
        {
            len++;
            flag3/=10;
        }
        if(num[0]<0)len++;
        if(num[1]<0)len++;
        if(sum<0)len++;
        if(num[0]==0)len++;
        if(num[1]==0)len++;
        if(sum==0)len++;

        cout<<num[0]<<'+'<<num[1]<<'='<<sum<<"\n"<<len<<"\n";
    }
    else if(type=='b')
    {
        int sum=num[0]-num[1];
        int len=2;
        int flag1=num[0],flag2=num[1],flag3=sum;
        while(flag1!=0)
        {
            len++;
            flag1/=10;
        }
        while(flag2!=0)
        {
            len++;
            flag2/=10;
        }
        while(flag3!=0)
        {
            len++;
            flag3/=10;
        }
        if(num[0]<0)len++;
        if(num[1]<0)len++;
        if(sum<0)len++;
        if(num[0]==0)len++;
        if(num[1]==0)len++;
        if(sum==0)len++;

        cout<<num[0]<<'-'<<num[1]<<'='<<sum<<"\n"<<len<<"\n";
    }
    else if(type=='c')
    {
        int sum=num[0]*num[1];
        int len=2;
        int flag1=num[0],flag2=num[1],flag3=sum;
        while(flag1!=0)
        {
            len++;
            flag1/=10;
        }
        while(flag2!=0)
        {
            len++;
            flag2/=10;
        }
        while(flag3!=0)
        {
            len++;
            flag3/=10;
        }
        if(num[0]<0)len++;
        if(num[1]<0)len++;
        if(sum<0)len++;
        if(num[0]==0)len++;
        if(num[1]==0)len++;
        if(sum==0)len++;

        cout<<num[0]<<'*'<<num[1]<<'='<<sum<<"\n"<<len<<"\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    int i;
    string tet;
    char type='a';
    cin>>i;

    for(int j=0;j<i;j++)
    {
        cin>>tet;
        int num[2];
        if(tet[0]>='a'&&tet[0]<='z')
        {
            type=tet[0];
            cin>>num[0]>>num[1];
            out(num,type);
        }
        else
        {
            num[0]=stoi(tet);
            cin>>num[1];
            out(num,type);
        }
    }
}