#include "menu.h"
#include "productos.h"
#include "validacion.h"
#include "inventario.h"
#include "finanzas.h"
#include "compras.h"
#include "ventas.h"
#include <iostream>
using namespace std;
void mostrar_menu(){
    cout<<"Menu de Gestiones - Cumbres Borrascosas\n";
    cout<<"1-Gestion de productos\n";
    cout<<"2-Gestion de Inventario\n";
    cout<<"3-Gestion de ventas\n";
    cout<<"4-Registrar compras\n";
    cout<<"5-Finanzas\n";
    cout<<"6-Registrar inversor\n";
    cout<<"7-Salir del programa\n";
}
