#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int v,a,b,c;
    cin>>v>>a>>b>>c;
    while(1)
    {
	    if(v<a)
	    {
	        cout<<"F"<<"\n";
	        return 0;
	    }
	    else
	    {
	        v-=a;
	        if(v<b)
	        {
	            cout<<"M"<<"\n";
	            return 0;
	        }
	        else
	        {
	            v-=b;
	            if(v<c)
	            {
	                cout<<"T"<<"\n";
	                return 0;
	            }
	            v-=c;
	    	}
		}
	}
    return 0;
}