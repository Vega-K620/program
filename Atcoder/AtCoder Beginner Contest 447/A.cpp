#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    string name;
    cin>>name;
    cout<<"of";
    int len=name.size();
    char first=name[0]-'A'+'a';
    cout<<first;
    for(int i=1;i<len;i++)
    {
        cout<<name[i];
    }
    cout<<'\n';
    return 0;
}