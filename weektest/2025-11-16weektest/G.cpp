#include<iostream>
#include<vector>
using namespace std;
bool tong(vector<int> num)
{
    for(int i=1;i<num.size();i++)
    if(num[i]!=num[i-1])
    return 0;
    return 1;
}
int maxs(vector<int> num)
{
    int out=0;
    for(int i=0;i<num.size();i++)
    {
        if(out<num[i])
        {
            out=num[i];
        }
    }
    return out;
}
int mins(vector<int> num)
{
    int out=num[0];
    for(int i=0;i<num.size();i++)
    {
        if(out>num[i])
        {
            out=num[i];
        }
    }
    return out;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    if(tong(num))
    {
        cout<<0;
        return 0;
    }
    int m=maxs(num);
    int mi=mins(num);
    cout<<m-mi;
}