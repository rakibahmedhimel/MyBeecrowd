#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a , b , c;
    cin>>a>>b>>c;
    double rt = (b*b)-(4*a*c);
    double x = 2*a;
    if(x<=0 || rt<0)
    {
        cout<<"Impossivel calcular"<<endl;
    }
    else
    {
        cout<<fixed;
        cout<<setprecision(5);
        cout<<"R1 = "<<(-b+sqrt(rt))/x<<endl;
        cout<<"R2 = "<<(-b-sqrt(rt))/x<<endl;
    }
    return 0;
} 
