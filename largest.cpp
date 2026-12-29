#include<iostream>
using namespace std;

int main()
{
    int n, i, DATA[50], max, second;

    cout<<"Enter how many numbers:";
    cin>>n;

    cout<<"Enter numbers:"<<endl;

    for(i=0; i<n; i++)
    {
        cin>>DATA[i];
    }

    max=DATA[0];
    second=DATA[0];

    for(i=1; i<n; i++)
    {
        if(DATA[i]>max)
        {
            second=max;
            max=DATA[i];
        }
        else if(DATA[i]>second && DATA[i]!=max)
        {
            second=DATA[i];
        }
    }

    cout<<"Largest number is:"<<max<<endl;
    cout<<"Second largest number is:"<<second;

    return 0;
}