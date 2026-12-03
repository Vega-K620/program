#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string date;
    cin>>date;
    int len=date.size();
    if(len==4)
    {
        if(stoi(date.substr(0,2))<22)
        {
            cout<<"20"<<date.substr(0,2)<<"-"<<date.substr(2,2)<<"\n";
        }
        else
        {
            cout<<"19"<<date.substr(0,2)<<"-"<<date.substr(2,2)<<"\n";
        }
    }
    else
    {
        cout<<date.substr(0,4)<<"-"<<date.substr(4,2)<<"\n";
    }
    return 0;
}