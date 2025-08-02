#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a, count = 0;
    double sum = 0;
    for(int i = 0; i<6; i++)
    {
        cin>>a;
        if(a>=0)
        {
            count++;
            sum+=a;
        }
    }
    cout<<count<<" valores positivos"<<endl;
    cout<<fixed;
    cout<<setprecision(1);
    double div = sum / count;
    
    cout<<div<<endl;
    return 0;
}
