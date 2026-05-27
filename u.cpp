#include <iostream>
using namespace std;
int main()
{
    int suma = 0;
    for (int num = 1; num <= 50; num++)
{
    if(num % 2 == 1){
        cout<<num<<endl;
    }
    suma += num;
}
cout<<"La suma de estos numeros es: "<<suma;
    return 0;
}