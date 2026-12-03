#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int> num_s,int n)
{
    int maxsum=0;
    int len=num_s.size();
    for(int i=0;i<len;i++)
    {
        if(num_s[i]>n)
        maxsum++;
    }
    return maxsum==n;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    vector<int> num_s(n);
    for(int i=0;i<n;i++)
    cin>>num_s[i];
    for(int i=0;i<n;i++)
    {
        if(check(num_s,i))
        {
            cout<<i;
            break;
        }
    }
    return 0;
}