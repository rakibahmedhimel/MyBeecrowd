#include<bits/stdc++.h>
using namespace std;
int main()
{
    
    double n;
    cin>>n;
    cout<<fixed;
    cout<<setprecision(2);
    int m = n * 100;
    cout<<"NOTAS:"<<endl;
    cout<<m/10000<<" nota(s) de R$ 100.00"<<endl;
    m = m % 10000;
    cout<<m/5000<<" nota(s) de R$ 50.00"<<endl;
    m = m % 5000;
    cout<<m/2000<<" nota(s) de R$ 20.00"<<endl;
    m = m % 2000;
    cout<<m/1000<<" nota(s) de R$ 10.00"<<endl;
    m = m % 1000;
    cout<<m/500<<" nota(s) de R$ 5.00"<<endl;
    m = m % 500;
    cout<<m/200<<" nota(s) de R$ 2.00"<<endl;
    m = m % 200;
    cout<<"MOEDAS:"<<endl;
    cout<<m/100<<" moeda(s) de R$ 1.00"<<endl;
    m = m % 100;
    cout<<m/50<<" moeda(s) de R$ 0.50"<<endl;
    m = m % 50;
    cout<<m/25<<" moeda(s) de R$ 0.25"<<endl;
    m = m % 25;
    cout<<m/10<<" moeda(s) de R$ 0.10"<<endl;
    m = m % 10;
    cout<<m/5<<" moeda(s) de R$ 0.05"<<endl;
    m = m % 5;
    cout<<m/1<<" moeda(s) de R$ 0.01"<<endl;
   
    return 0;
}