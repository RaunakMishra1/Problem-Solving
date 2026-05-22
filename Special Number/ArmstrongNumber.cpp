#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int cnt=0,sum=0;
    int temp=n;
    while(temp>0)
    {
        temp/=10;
        cnt++;
    }
    while(n>0)
    {
        int prod=1;
        int last=n%10;
        for(int i=1;i<=cnt;i++)
        {
            prod=prod*last;
        }
        sum+=prod;
        n/=10;
    }
    cout<<sum;
    return 0;
}