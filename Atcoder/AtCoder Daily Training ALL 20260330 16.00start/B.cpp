#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int A,B,C,D,E,F,X;
    cin>>A>>B>>C>>D>>E>>F>>X;

    int takahashi=0;
    int cycle_t=A+C;
    int full_cycles=X/cycle_t;
    int remainder=X%cycle_t;
    takahashi=full_cycles*A*B;
    if(remainder>A)
    takahashi+=A*B;
    else
    takahashi+=remainder*B;
    int aoki=0;
    int cycle_a=D+F;
    full_cycles=X/cycle_a;
    remainder=X%cycle_a;
    
    aoki=full_cycles*D*E;
    if(remainder>D)
    aoki+=D*E;
    else
    aoki+=remainder*E;
    if(aoki==takahashi)
    cout<<"Draw"<<"\n";
    else if(takahashi>aoki)
    cout<<"Takahashi"<<"\n";
    else
    cout<<"Aoki"<<"\n";
        
    return 0;
}