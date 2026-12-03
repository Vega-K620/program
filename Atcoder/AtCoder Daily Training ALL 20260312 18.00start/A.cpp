#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    int len=(int)str.size();
    cout<<0;
    for(int i=0;i<len-1;i++)
    {
        cout<<str[i];
    }
    cout<<"\n";
    return 0;
}