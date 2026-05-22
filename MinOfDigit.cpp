#include<iostream>
#include<climits>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int min=INT_MAX;
    while(n>0)
    {
        int last=n%10;
        if(last<min)
        {
            min=last;
        }
        n/=10;
    }
    cout<<min;
    return 0;
}

