#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int x, y;
    int sum = 0;
    for(int i = 0; i<n; i++)
    {
        cin>>x>>y;
        for(int j = x+1; j<y; j++)
        {
            if(j%2==1)
            {
                sum+=j;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}