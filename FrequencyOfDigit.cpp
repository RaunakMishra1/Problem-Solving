#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int target=3;
    int cnt=0;
    while(n>0)
    {
        int last=n%10;
        if(last==target) cnt++;
        n/=10;
    }
    cout<<cnt;
    return 0;
}