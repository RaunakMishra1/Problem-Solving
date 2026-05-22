#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int temp=n;
    int sum=0;
    while(n>0)
    {
        int last=n%10;
        sum+=last;
        n/=10;
    }
   if(temp%sum==0)cout<<"Harshad Number";
   else cout<<"Not a Harshad Number";
    return 0;
}