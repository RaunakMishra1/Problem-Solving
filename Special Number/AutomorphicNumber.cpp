#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int sq=n*n;
    int temp=n;
    bool isAutomorphic=true;
    while(temp>0)
    {
        if(temp%10 != sq%10)
        {
            isAutomorphic =false;
            break;
        }
        temp/=10;
        sq/=10;
    }
    if(isAutomorphic) 
    {
        cout<<"Automorphic Number";
    }
    else cout<<"Not An Automorphic";
    return 0;
}






















// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin>>n;
//     int sq=n*n;
//     int temp=n;
//     while(n>0)
//     {
//         if(temp%10 != sq%10)
//         {
//             cout<<"Not an Automorphic";
//         }
//         temp/=10;
//         sq/=10;
//     }
//     cout<<"Automorphic Number";
//     return 0;
// }