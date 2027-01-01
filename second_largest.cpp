#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int a[5], largest = INT_MIN, second = INT_MIN;

    cout << "Enter 5 elements:";
    for(int i = 0; i < 5; i++)
        cin >> a[i];

    for(int i = 0; i < 5; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest)
        {
            second = a[i];
        }
    }

    if(second == INT_MIN)
        cout << "Second largest distinct element does not exist";
    else
        cout << "Second largest = " << second;

    return 0;
}
