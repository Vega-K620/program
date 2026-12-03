#include<iostream>
using namespace std;
char mp[9];
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    while(cin>>mp[0])
    {
        
        for(int i=1;i<9;i++)
        cin>>mp[i];
        if ((mp[0]=='O'&&mp[1]=='O'&&mp[2]=='O')||
            (mp[3]=='O'&&mp[4]=='O'&&mp[5]=='O')||
            (mp[6]=='O'&&mp[7]=='O'&&mp[8]=='O')||
            (mp[0]=='O'&&mp[3]=='O'&&mp[6]=='O')||
            (mp[1]=='O'&&mp[4]=='O'&&mp[7]=='O')||
            (mp[2]=='O'&&mp[5]=='O'&&mp[8]=='O')||
            (mp[0]=='O'&&mp[4]=='O'&&mp[8]=='O')||
            (mp[2]=='O'&&mp[4]=='O'&&mp[6]=='O'))
        cout<<'O'<<"\n";
        else if((mp[0]=='X'&&mp[1]=='X'&&mp[2]=='X')||
            (mp[3]=='X'&&mp[4]=='X'&&mp[5]=='X')||
            (mp[6]=='X'&&mp[7]=='X'&&mp[8]=='X')||
            (mp[0]=='X'&&mp[3]=='X'&&mp[6]=='X')||
            (mp[1]=='X'&&mp[4]=='X'&&mp[7]=='X')||
            (mp[2]=='X'&&mp[5]=='X'&&mp[8]=='X')||
            (mp[0]=='X'&&mp[4]=='X'&&mp[8]=='X')||
            (mp[2]=='X'&&mp[4]=='X'&&mp[6]=='X'))
        cout<<'X'<<"\n";
        else
        cout<<'D'<<"\n";
    }   
}