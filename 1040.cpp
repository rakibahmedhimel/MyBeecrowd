#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a, b, c, d;
    cin>>a>>b>>c>>d;
    double media = ((a*2)+(b*3)+(c*4)+(d*1))/10.0;
    cout<<fixed;
    cout<<setprecision(1);
    cout<<"Media: "<<media<<endl;
    if(media>=7.0)
    {
        cout<<"Aluno aprovado."<<endl;
    }
    else if(media>=5.0 && media<=6.9)
    {
        cout<<"Aluno em exame."<<endl;
        double e;
        cin>>e;
        cout<<"Nota do exame: "<<e<<endl;
        double media2 = (media + e)/2.0;
        if(media2>=5.0) cout<<"Aluno aprovado."<<endl;
        else cout<<"Aluno reprovado."<<endl;
        cout<<"Media final: "<<media2<<endl;
        return 0;
    }
    else cout<<"Aluno reprovado."<<endl;
    return 0;
}
