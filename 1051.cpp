#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a;
    cin>>a;
    double tax = 0;
    cout<<fixed;
    cout<<setprecision(2);
    if(a>0 && a<=2000)
    {
        cout<<"Isento"<<endl;
        return 0;
    }
    else if(a>2000 && a<=3000)
    {
        tax = tax + (a - 2000) * 0.08;
    }
    else if(a>3000 && a<=4500)
    {
        tax = 80 + (a - 3000) * 0.18;
    }
    else if(a>4500)
    {
        tax = 350 + (a - 4500) * 0.28;
    }
    cout<<"R$ "<<tax<<endl;
    return 0;
}