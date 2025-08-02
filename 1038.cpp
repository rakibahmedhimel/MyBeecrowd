#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin>>n>>m;
    cout<<fixed;
    cout<<setprecision(2);
    if(n==1) cout<<"Total: R$ "<<m*4.00<<endl;
    else if(n==2) cout<<"Total: R$ "<<m*4.50<<endl;
    else if(n==3) cout<<"Total: R$ "<<m*5.00<<endl;
    else if(n==4) cout<<"Total: R$ "<<m*2.00<<endl;
    else cout<<"Total: R$ "<<m*1.50<<endl;

    return 0;
}
