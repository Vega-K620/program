#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    char char1,char2,char3;

    cin>>char1>>char2>>char3;
    if((char1=='<'&&char2=='<'&&char3=='<')||char1=='>'&&char2=='>'&&char3=='>')
    {
        cout<<'B'<<"\n";
    }
    else if((char1=='<'&&char2=='<'&&char3=='>')||char1=='>'&&char2=='>'&&char3=='<')
    {
        cout<<'C'<<"\n";
    }
    else
    {
        cout<<'A'<<"\n";
    }
    return 0;
}
//改善後のコード
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    char s_ab,s_ac,s_bc;
    cin>>s_ab>>s_ac>>s_bc;

    map<char, int> wins;
    
    if (s_ab=='>')
    wins['A']++;
    else wins['B']++;
    if (s_ac=='>')
    wins['A']++;
    else wins['C']++;
    if (s_bc=='>')
    wins['B']++;
    else wins['C']++;

    for(char name : {'A', 'B', 'C'})
    {
        if(wins[name]==1)
        {
            cout << name << endl;
            break;
        }
    }
    return 0;
}