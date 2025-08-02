#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i = 0, j = 0;
    int a[7] = {100,50,20,10,5,2,1};
    int b[7];
    int n;
    cin>>n;
    for(i = 0; i<7; i++)
    {
        b[i] = n / a[i];
        n = n % a[i];
    }

    for(j = 0; j<7; j++)
    {
        cout<<b[j]<<" nota(s) de R$ "<<a[j]<<",00"<<endl;
    }
    return 0;
}

/**int main()
{
    int a;
    cin>>a;
    cout<<a<<endl;
    cout<<a/100<<" nota(s) de R$ 100,00"<<endl;
    a = a % 100;
    cout<<a/50<<" nota(s) de R$ 50,00"<<endl;
    a = a % 50;
    cout<<a/20<<" nota(s) de R$ 20,00"<<endl;
    a = a % 20;
    cout<<a/10<<" nota(s) de R$ 10,00"<<endl;
    a = a % 10;
    cout<<a/5<<" nota(s) de R$ 5,00"<<endl;
    a = a % 5;
    cout<<a/2<<" nota(s) de R$ 2,00"<<endl;
    a = a % 2;
    cout<<a/1<<" nota(s) de R$ 1,00"<<endl;

    return 0;
}**/
