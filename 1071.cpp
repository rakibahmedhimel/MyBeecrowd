#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    cin>>a>>b;
    int c = min(a, b)+1;
    int d = max(a, b);
    int sum = 0;
    for(int i = c; i<d; i++)
    {
        if(i%2==0)
        {
            continue;
        }else{
            sum += i;
        }
    }
    cout<<sum<<endl;
    
    return 0;
}