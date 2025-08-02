#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    double a, b, c;
    cout<<fixed;
    cout<<setprecision(1);
    for(int i = 0; i<n; i++)
    {
        cin>>a>>b>>c;
        double avg = (((a*2)+(b*3)+(c*5)) / 10.0);
        cout<<avg<<endl;
    }
    return 0;
}