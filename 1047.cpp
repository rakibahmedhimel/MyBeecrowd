//beecroweed
//BL-BlackLight
//rakibvhy

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c, d;
    cin>>a>>b>>c>>d;

    int time = ((c*60)+d) - ((a*60)+b);
    if(time<=0) time += 24*60;

    cout<<"O JOGO DUROU "<<time/60<<" HORA(S) E "<<time%60<<" MINUTO(S)"<<endl;
    return 0;
}