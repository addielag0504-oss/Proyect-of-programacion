#include "menu.h"
#include "modelos.h"
#include "inventario.h"
#include "ventas.h"
#include "compras.h"
#include "finanzas.h"
#include "validacion.h"
#include "productos.h"
#include <bits/stdc++.h>
using namespace std;

int main (){
vector<producto>productos;
vector<inversor>inversiones;
vector<compra>compras;
vector<venta>ventas;
finanzas financiamiento ={100000.0, 0.0, 0.0, 0.0};
cout<<"Iniciando programa ...\n";
int opcion = 0;

do
{
    mostrar_menu();
    opcion = leer_numero("Seleccione una opcion: ");
    switch (opcion)
    {
        case 1:
        switch (opcion)
        {
        case 1:
            registrar_producto(productos);
            break;
        case 2:
        listar_producto(productos);
        default:
            break;
        }
        break;
    case 2:
        mostrar_inventario(productos);
        break;
    case 3:
    registrar_venta(productos, ventas, financiamiento);
    break;
    case 4:
    registrar_compra(productos, compras, financiamiento);
    break;
    case 5:
    mostrar_estado_financiero(financiamiento, inversiones);
    break;
    case 6:
    agregar_inversor(inversiones, financiamiento);
    break;
    case 7:
    cout<<"Finalizando el programa...";
    default:
        break;
    }

} while (opcion !=7 && (opcion >=1 && opcion<=6));

    return 0;
}
