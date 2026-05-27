#include <iostream>
using namespace std;

int main()
{
    int num, suma = 0;

    cin >> num;

    do
    {
        suma += num % 10;
        num /= 10;

    } while(num > 0);

    cout << suma;

    return 0;
}