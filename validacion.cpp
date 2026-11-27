#include "validacion.h"
#include <bits/stdc++.h>
using namespace std;
int leer_numero(string mensaje){
    int valor;
    cout << mensaje;
    while (!(cin>>valor))
    {
        cout<<"Entrada invalida.Ingrese un numero entero: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
return valor;
}
double leer_double(string mensaje){
    double valor;
    cout<<mensaje;
    while (!(cin>>valor))
    {
        cout<<"Entrada invalida.Ingrese otro valor: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    return valor;
}
string leer_texto(string mensaje){
    string texto;
    cout<<mensaje;
    getline(cin, texto);
    return texto;
}
