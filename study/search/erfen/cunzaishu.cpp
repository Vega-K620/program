//最基础的二分查找
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool search(vector<int> &num_s,int n,int snum)
{
    if(n==0)
    return false;
    int l,r,m;
    l=0;r=n-1;m=(l+r)/2;
    while(l<=r)
    {
        m=l+((r-l)>>1);
        if(num_s[m]==snum)
        return true;
        else if(num_s[m]>snum)
        r=m-1;
        else
        l=m+1;
    }
    return false;
}

int main()
{
    int n;
    cin>>n;
    vector<int> num_s(n);
    for(int i=0;i<n;i++)
    cin>>num_s[i];
    int snum;
    cin>>snum;

    sort(num_s.begin(),num_s.end());

    if(search(num_s,n,snum))
    cout<<"yes";
    else
    cout<<"no";
    return 0;
}