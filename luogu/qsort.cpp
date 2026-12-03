#include<iostream>
#include<cstdlib>
using namespace std;
int num[100005];
int zhongwei(int a,int b,int c)
{
    
}
void kuaisort(int l,int r)
{
    if(l>=r)return;
    int i=l,j=r;
    int mid=num[l];
    while(i<=j)
    {
        while(num[i]<mid)i++;
        while(num[j]>mid)j--;
        if(i>j)break;
        swap(num[i],num[j]);
        i++;
        j--;
    }
        kuaisort(l,j);
        kuaisort(i,r);
}
int main()
{
    int n;cin>>n;
    for(int i=0;i<n;i++)
    cin>>num[i];
    kuaisort(0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<num[i]<<' ';
    }
}