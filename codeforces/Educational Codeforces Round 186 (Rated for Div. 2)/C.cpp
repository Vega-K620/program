#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        vector<int> num_s1(n);
        vector<int> num_s2(n);
        vector<int> num_s3(n);
        for(int j=0;j<n;j++)
        cin>>num_s1[j];
        for(int j=0;j<n;j++)
        cin>>num_s2[j];
        for(int j=0;j<n;j++)
        cin>>num_s3[j];
        for(int j=0;j<n;j++)
        {
            if(num_s1[j]>num_s2[j]>num_s3[j])
            
        }
    }
}