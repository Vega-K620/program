#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int>& num_s,int sum,int n)
{
    //判断摸到的数与和之间的关系
    //由于知道有52张牌以及和，可以算出距离21点还差derta
    //derta知道后可以算出有多少张小于derta的牌，和多少张大于derta的牌
    int derta=21-sum;
    if(derta<=0)
    return false;
    else
    {
        int minnum=0;
        for(int i=0;i<n;i++)
        {
            if(num_s[i]<sum)
            minnum++;
        }
        int maxnum=n-minnum;
        int low=4*(derta-1)-minnum;
        int high=4*(13-derta+1)-maxnum;
        if(low>high)
        return true;
        else
        return false;
    }
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    vector<int> num_s(n);
    int sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>num_s[i];
        sum+=num_s[i];
    }
    if(check(num_s,sum,n))
    cout<<"VUCI";
    else
    cout<<"DOSTA";
    return 0;
}