#include<bits/stdc++.h>
using namespace std;
int main()
{
    for(int i = 1; i<10; i+=2)
    {
        for(int j = 6+i; j>3+i; j--)
        {
            cout<<"I="<<i<<" "<<"J="<<j<<endl;
        }
    }
    return 0;
}