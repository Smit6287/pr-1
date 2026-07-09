#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, first;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:" << endl;
    for(i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    first = 1;
    cout << "Even elements of an Array: ";
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            if(first == 0)
                cout << ", ";
            cout << a[i];
            first = 0;
        }
    }
    cout << endl;

    return 0;
}