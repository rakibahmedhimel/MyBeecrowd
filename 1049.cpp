//beecroweed
//BL-BlackLight
//@rakibvhy

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a, b, c;
    cin>>a>>b>>c;

    if(a[0]=='v')
    {
        if(b[0]=='a')
        {
            if(c[0]=='c') cout<<"aguia"<<endl;
            else cout<<"pomba"<<endl;
        }
        else
        {
            if(c[0]=='o') cout<<"homem"<<endl;
            else cout<<"vaca"<<endl;
        }
    }
    else
    {
        if(b[0]=='i')
        {
            if(c=="hematofago") cout<<"pulga"<<endl;
            else cout<<"lagarta"<<endl;
        }
        else
        {
            if(c[0]=='h') cout<<"sanguessuga"<<endl;
            else cout<<"minhoca"<<endl;
        }
    }
    return 0;
}