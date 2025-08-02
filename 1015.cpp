#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a[100];
    for(int i = 0; i<4; i++)
    {
        cin>>a[i];
    }
    cout<<fixed;
    cout<<setprecision(4);
    double result = pow((a[2]-a[0]), 2) + pow((a[3]-a[1]), 2);
    cout<<sqrt(result)<<endl;
    return 0;
}