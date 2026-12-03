#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    int t;cin>>t;
    vector<string> str(t);
    for(int i=0;i<t;i++)
    cin>>str[i];
    for(int i=0;i<t;i++)
    {
        int len=str[i].length();
        int n=0,y=0;
        for(int j=0;j<len;j++)
        {
            if(str[i][j]=='N')
            n++;
            if(str[i][j]=='Y')
            y++;
        }
        if(y>1)
        {
            cout<<"NO"<<"\n";
        }
        else
        {
            cout<<"YES"<<"\n";
        }
    }
    return 0;
}