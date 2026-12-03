//二分查找方法，找有序数组中大于等于这个数最左位置的下标
#include<iostream>
#include<vector>
using namespace std;

int search(vector<int> &num_s,int n,int snum)
{
    int l,r,m;
    int ans=-1;
    l=0;r=n-1;
    while(l<=r)
    {
        m=l+((r-l)>>1);
        if(num_s[m]>=snum)
        {
            ans=m;
            r=m-1;
        }
        else
        {
            l=m+1;
        }
    }
    return ans;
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
    int ans=search(num_s,n,snum);
    cout<<ans;
    return 0;
}