#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int prod=1;
    while(n>0)
    {
        int last=n%10;
        prod*=last;
        n/=10;
    }
    cout<<prod;
    return 0;
}