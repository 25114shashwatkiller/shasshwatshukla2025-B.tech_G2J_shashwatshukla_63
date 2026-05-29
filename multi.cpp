#include <iostream>
using namespace std;

int main()
{
    int n ,i=0;
    cout <<" enter the multiplaction table :";
    cin>>n;

    do
    {
        cout<<n<<" * "<<i<<" = "<<n*i<<endl;
        i++;
    } while (i<=10);
}