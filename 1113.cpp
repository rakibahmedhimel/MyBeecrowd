#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    label:
    cin>>a>>b;
    if(a==b) return 0;
    else
    {
        if(a<b) 
        {
            cout<<"Crescente"<<endl;
            goto label;
        }
        else{
            cout<<"Decrescente"<<endl;
            goto label;
        }
    }
}