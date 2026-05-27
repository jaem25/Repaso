#include <iostream>
#include <string>
using namespace std;
int main()
{
    string password;
    do
    {
        cout << "Ingrese una contrasena: ";
        cin >> password;
        if(password.length() < 8)
        {
            cout << "Contrasena invalida. Debe tener al menos 8 caracteres." << endl;
        }
    } while(password.length() < 8);
    cout << "Contrasena guardada correctamente." << endl;
    return 0;
}