#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    float b = 5.8f;
    char c = 'A';
    bool d = true;

    int arr[3] = {1, 2, 3};

    cout << "Integer: " << a << endl;
    cout << "Float: " << b << endl;
    cout << "Character: " << c << endl;
    cout << "Boolean: " << d << endl;

    cout << "Array: ";
    for (int i = 0; i < 3; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}

