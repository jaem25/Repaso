#include <iostream>
#include <string>
using namespace std;

int main()
{
    string password;

    do
    {
        cin >> password;

    } while(password.length() < 8);

    cout << "Correcta";

    return 0;
}