#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a, b;
    string c;
    cin>>c>>a>>b;
    cout<<fixed;
    cout<<setprecision(2);
    double result = a + (b * 0.15);
    cout<<"TOTAL = R$ "<<result<<endl;
}