#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int num;
    vector<int> num_s;
    for(int i=0;i<n;i++)
    {
        cin>>num;
        num_s.push_back(num);
    }
    num_s.push_back(num_s[0]);
    for(int i=1;i<num_s.size();i++)
    cout<<num_s[i]<<' ';
}