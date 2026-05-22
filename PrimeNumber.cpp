//Optimised Approach
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n<=1)
    {
        cout<<"Not a Prime Number";
        return 0;
    }
    int cnt=0;
    for(int i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            cnt++;
            if(n/i!=i)
            {
                cnt++;
            }
        }
    }
    if(cnt==2) cout<<"Prime Number";
    else cout<<"Not a Prime Number";
    return 0;
}




//Brute Force
/*
#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    if(n<=1)
    {
        cout<<"Not a Prime Number";
        return 0;
    }
    int cnt=1;
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            cnt++;
        }
    }
    if(cnt==1)cout<<"Prime Number";
    else cout<<"Not a prime number";
    return 0;

}
*/