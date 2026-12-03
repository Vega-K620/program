//二分查找峰值
#include<iostream>
#include<vector>
using namespace std;

int fengzhi(vector<int> &num_s,int n)
{
    int l,r,m;
    l=0;r=n-1;
    if(n==1)
    return 0;
    else
    {
        if(num_s[l]>num_s[l+1])
        return l;
        else if(num_s[r]>num_s[r-1])
        return r;
        else
        while(1)
        {
            m=l+((r-l)>>1);
            if(num_s[m]>num_s[m-1]&&num_s[m]>num_s[m+1])
            return m;
            else if(num_s[m]<num_s[m-1])
            r=m-1;
            else
            l=m+1;
        }
    }
}

int main()
{
    int n;
    cin>>n;
    vector<int> num_s(n);
    for(int i=0;i<n;i++)
    cin>>num_s[i];

    int ans=fengzhi(num_s,n);
    cout<<ans;
    return 0;
}