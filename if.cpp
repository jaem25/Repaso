/*Dado el número de horas trabajadas y el pago por hora, calcular el salario. Si 
trabaja más de 40 horas, pagar horas extra a 1.5 veces el pago normal. */
#include <iostream>
using namespace std;
int main()
{
    float horas, pagoHora, salario, extras;
    cout << "Ingrese horas trabajadas: ";
    cin >> horas;
    cout << "Ingrese pago por hora: ";
    cin >> pagoHora;
    if (horas > 40)
    {
        extras = horas - 40;
        salario = (40 * pagoHora) + (extras * pagoHora * 1.5);
    }
    else
    {
        salario = horas * pagoHora;
    }
    cout << "El salario es: $" << salario << endl;
    return 0;
}