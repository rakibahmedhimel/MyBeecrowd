//BL- BlackLight
//@rakibvhy

#include<bits/stdc++.h>
using namespace std;
int main()
{
    double A,B,C;
    cin>>A>>B>>C;
    vector<double>big = {A,B,C};
    sort(big.begin(), big.end(), greater<double>());
    A = big[0];
    B = big[1];
    C = big[2];
    if(A >= (B + C)) cout<<"NAO FORMA TRIANGULO"<<endl;
    else if((A*A) == (B*B) + (C*C)) cout<<"TRIANGULO RETANGULO"<<endl;
    else if((A*A) > (B*B) + (C*C)) cout<<"TRIANGULO OBTUSANGULO"<<endl;
    else if((A*A) < (B*B) + (C*C)) cout<<"TRIANGULO ACUTANGULO"<<endl;
    if(A==B && B==C) cout<<"TRIANGULO EQUILATERO"<<endl;
    if((A==B && C!=A) || (A==C && B!=A) || (B==C && B!=A)) cout<<"TRIANGULO ISOSCELES"<<endl;

    return 0;
}