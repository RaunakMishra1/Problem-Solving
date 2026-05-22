#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0;
    while(n>0)
    {
        int last=n%10;
        int fact=1;
        for(int i=1;i<=last;i++)
        {
            fact*=i;
        }
        sum+=fact;
        n/=10;
    }

    cout<<sum;
    return 0;
}