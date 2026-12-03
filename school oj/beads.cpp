#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;cin>>n;
    vector<int> num_s(n);
    for(int i=0;i<n;i++)
    cin>>num_s[i];

    for(int i=0;i<n;i++)
    {
        int re=n/i;
        for(int j=1;j<re;j++)
        {
            int sum=0;
            vector<int> tp(i);
            vector<bool> used(n,0);
            for(int k=0;k<n;k++)
            {
                
            }
        }
    }
}