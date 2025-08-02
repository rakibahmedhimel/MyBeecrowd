//BL-BlackLight
//@rakibvhy

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    label:
    int sum = 0;
    cin>>n>>m;
    if(n<=0 || m<=0) return 0;
    else
    {
        if(n>m)
        {
            for(int i = m; i<=n; i++)
            {
                cout<<i<<" ";
                sum += i;
            }
            cout<<"Sum="<<sum<<endl;
            goto label;
        }
        else{
            for(int i = n; i<=m; i++)
            {
                cout<<i<<" ";
                sum += i;
            }
            cout<<"Sum="<<sum<<endl;
            goto label;
        }
    }

    return 0;
}