#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a;
    char b;
    int c, r, s; 
    for(int i = 0; i<n; i++)
    {
        cin>>a>>b;
        if(b=='C') c+=a;
        else if(b=='R') r+=a;
        else s+=a;
    }
    cout<<fixed;
    cout<<setprecision(2);
    cout<<"Total: "<<c+r+s<< " cobaias"<<endl;

    cout<<"Total de coelhos: "<<c<<endl;
    cout<<"Total de ratos: "<<r<<endl;
    cout<<"Total de sapos: "<<s<<endl;

    cout<<"Percentual de coelhos: "<<c/(c+r+s)<<" %"<<endl;
    cout<<"Percentual de ratos: "<<r/(c+r+s)<<" %"<<endl;
    cout<<"Percentual de sapos: "<<s/(c+r+s)<<" %"<<endl;

    return 0;
}