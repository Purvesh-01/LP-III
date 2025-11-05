#include <iostream>
using namespace std;

// int main()
// {
//     int n;
//     cin >> n;

//     int a = 0;
//     int b = 1;
//     int c;
//     cout << a << " " << b << " ";

//     for (int i = 2; i < n; i++)
//     {
//         c = a + b;
//         cout << c << " ";
//         a = b;
//         b = c;
//     }

//     return 0;
// }

int fibonacci(int n)
{
    if (n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << i << "=> " << fibonacci(i) << endl;
    }
}