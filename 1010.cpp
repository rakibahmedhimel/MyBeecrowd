#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    double c;
    int n = 2;
    double cost = 0;
    cout<<fixed;
    cout<<setprecision(2);
    while(n--)
    {
        cin>>a>>b>>c;
        cost = cost + (b * c);
    }
    cout<<"VALOR A PAGAR: R$ "<<cost<<endl;
}