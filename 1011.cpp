#include<bits/stdc++.h>
using namespace std;
int main()
{
    double r;
    cin>>r;
    const double pi = 3.14159;
    double ans = (4/3.0)*pi*r*r*r;
    cout<<fixed;
    cout<<setprecision(3);
    cout<<"VOLUME = "<<ans<<endl;
    return 0;
}