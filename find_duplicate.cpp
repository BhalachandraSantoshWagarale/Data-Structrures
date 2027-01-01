#include <iostream>
using namespace std;

int main()
{
    int a[100], n, found = 0;

    cout << "Enter number of elements:";
    cin >> n;

    cout << "Enter elements:";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Duplicate elements:";
    for(int i = 0; i < n; i++)
    {
        int alreadyPrinted = 0;

        for(int k = 0; k < i; k++)
        {
            if(a[i] == a[k])
            {
                alreadyPrinted = 1;
                break;
            }
        }

        if(alreadyPrinted == 0)
        {
            for(int j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    cout << a[i] << " ";
                    found = 1;
                    break;
                }
            }
        }
    }

    if(found == 0)
        cout << "No duplicates";

    return 0;
}
