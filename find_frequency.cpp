#include <iostream>
using namespace std;

int main()
{
    int a[100], n, visited[100] = {0};

    cout << "Enter number of elements:";
    cin >> n;

    cout << "Enter elements:";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 1)
            continue;

        int count = 1;

        for(int j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        cout << a[i] << " occurs " << count << " times" << endl;
    }

    return 0;
}
