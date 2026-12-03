#include<string>
#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    string ch;
    getline(cin,ch);
    int len=ch.length(),out=0;
    for(int i=0;i<len;i++)
    {
        if(ch[i]!=' ')
        out++;
    } 
    cout<<out;
    return 0;
}