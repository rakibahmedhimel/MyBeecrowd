#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a;
    int mx = INT_MIN;
    int index = -1;
    for(int i = 1; i<=100; i++)
    {
        cin>>a;
        if(a>mx)
        {
            mx = max(a, mx);
            index = i;
        }
    }
    cout<<mx<<endl<<index<<endl;
    return 0;
}