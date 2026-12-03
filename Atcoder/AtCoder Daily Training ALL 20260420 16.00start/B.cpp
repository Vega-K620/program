#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    string str;
    cin>>str;
    bool check[3]={false};
    for(int i=0;i<n;i++)
    {
        
        if(check[str[i]-'A']==false)
        {
            check[str[i]-'A']=true;
        }
        if(check[0]==true&&check[1]==true&&check[2]==true)
        {
            cout<<i+1<<"\n";
            return 0;
        }
    }
    return 0;
}