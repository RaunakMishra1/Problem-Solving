#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int max=INT_MIN;
    while(n>0)
    {
        int last=n%10;
        if(last>max)
        {
            max=last;
        }
        n/=10;
    }
    cout<<max;
    return 0;
}