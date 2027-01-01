#include <iostream>
using namespace std;

int main()
{
    int a[50], b[50], c[100];
    int n1, n2;

    cout << "Enter size of first array:";
    cin >> n1;

    cout << "Enter first array:";
    for(int i = 0; i < n1; i++)
    {
        cin >> a[i];
        c[i] = a[i];
    }

    cout << "Enter size of second array:";
    cin >> n2;

    cout << "Enter second array:";
    for(int i = 0; i < n2; i++)
    {
        cin >> b[i];
        c[n1 + i] = b[i];
    }

    cout << "Merged array:";
    for(int i = 0; i < n1 + n2; i++)
        cout << c[i] << " ";

    return 0;
}
