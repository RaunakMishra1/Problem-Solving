#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sum=0,prod=1;
    while(n>0)
    {
        int last=n%10;
        sum+=last;
        prod*=last;
        n/=10;
    }
   if(sum==prod) cout<<"Spy Number";
   else cout<<"Not a Spy Number";
    return 0;
}