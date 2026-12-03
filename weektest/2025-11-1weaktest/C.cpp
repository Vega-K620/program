#include<iostream>
#include<string>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    string ch;
    cin>>n>>ch;
    int len=ch.length();
    for(int i=0;i<len;i++)
    {
        if(ch[i]+n<='z')
        {
            ch[i]+=n;
        }
        else
        {
            ch[i]=ch[i]+n-('z'-'a')-1;
        }
    }
    cout<<ch;
}