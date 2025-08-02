#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a;
    cin>>a;

    cout<<fixed;
    cout<<setprecision(2);
    if(a>0 && a<=400){
        cout<<"Novo salario: "<<a + (a * (15/100.0))<<endl;
        cout<<"Reajuste ganho: "<<(a * (15/100.0))<<endl;
        cout<<"Em percentual: 15 %"<<endl;
    }
    else if(a>400 && a<=800)
    {
        cout<<"Novo salario: "<<a + (a * (12/100.0))<<endl;
        cout<<"Reajuste ganho: "<<(a * (12/100.0))<<endl;
        cout<<"Em percentual: 12 %"<<endl;
    }
    else if(a>800 && a<=1200)
    {
        cout<<"Novo salario: "<<a + (a * (10/100.0))<<endl;
        cout<<"Reajuste ganho: "<<(a * (10/100.0))<<endl;
        cout<<"Em percentual: 10 %"<<endl;
    }
    else if(a>1200 && a<=2000)
    {
        cout<<"Novo salario: "<<a + (a * (7/100.0))<<endl;
        cout<<"Reajuste ganho: "<<(a * (7/100.0))<<endl;
        cout<<"Em percentual: 7 %"<<endl;
    }
    else if(a>2000)
    {
        cout<<"Novo salario: "<<a + (a * (4/100.0))<<endl;
        cout<<"Reajuste ganho: "<<(a * (4/100.0))<<endl;
        cout<<"Em percentual: 4 %"<<endl;
    }

    return 0;
}