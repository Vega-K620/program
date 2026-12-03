#include<iostream>
using namespace std;
int num[100005],tp[100005];
long long sum=0;
void guibin(int l,int r)
{
    if(l>=r) return;

    int mid=(l+r)/2;
    guibin(l,mid);
    guibin(mid+1,r);
    int p1=l;       
    int p2=mid+1;
    int p=0;
    while(p1<=mid&&p2<=r)
    {
        if(num[p1]<=num[p2])
        {
            tp[p++]=num[p1++];
        }
        else
        {
            sum+=mid-p1+1;//逆序对
            tp[p++]=num[p2++];
        }
    }
    while(p1<=mid)
    {
        tp[p++]=num[p1++];
    }
    while(p2<=r)
    {
        tp[p++]=num[p2++];
    }
    for(int i=0;i<p;i++)
    {
        num[l+i]=tp[i];
    }
}
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    guibin(0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<num[i]<<' ';
    }
    cout<<'\n'<<sum;
    return 0;
}
