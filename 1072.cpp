#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a;
    int count = 0;
    for(int i = 0; i<n; i++)
    {
        cin>>a;
        if(a>=10 && a<=20)
        {
            count++;
        }
    }
    cout<<count<<" in"<<endl;
    cout<<n-count<<" out"<<endl;
    return 0;
}