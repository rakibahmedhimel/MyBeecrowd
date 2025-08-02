#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[5];
    int even = 0, odd = 0, positive = 0, negative = 0;
    for(int i = 0; i<5; i++)
    {
        cin>>a[i];
        if(a[i]>0) positive++;
        else if(a[i]<0) negative++;
        if(a[i]%2==0) even++;
        else odd++;
    }

    cout<<even<<" valor(es) par(es)"<<endl<<odd<<" valor(es) impar(es)"<<endl<<positive<<" valor(es) positivo(s)"<<endl<<negative<<" valor(es) negativo(s)"<<endl;

    return 0;
}