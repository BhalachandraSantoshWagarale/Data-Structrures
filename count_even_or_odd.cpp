#include <iostream>
using namespace std;

int main()
{
    int a[5], even = 0, odd = 0;

    cout << "Enter 5 elements:";
    for(int i = 0; i < 5; i++)
    {
        cin >> a[i];

        if(a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "Even count = " << even << endl;
    cout << "Odd count = " << odd << endl;

    return 0;
}
