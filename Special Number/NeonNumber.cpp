#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sq=n*n;
    int sum=0;
    while(sq>0)
    {
        int last=sq%10;
        sum+=last;
        sq/=10;
    }
    if(sum==n)
    {
        cout<<"Neon Number";
    }
    else cout<<"Not Neon Number";
    return 0;
}