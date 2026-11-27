#include "ventas.h"
#include "inventario.h"
#include "validacion.h"
#include <iostream>
using namespace std;
void registrar_venta(vector<producto>&productos, vector<venta>& ventas, finanzas& financiamiento ){
cout<<"Registrar venta\n";
int id = leer_numero("ID del producto a vender: ");
producto*prod =buscar_producto_id(productos, id);
if (prod == nullptr)
{
    cout<<"ERROR: El producto no existe.\n";
    return;
}
int cant = leer_numero("Cantidad a vender: ");
if (cant > prod->cant_inicial)
{
    cout<<"ERROR: Cantidad insuficiciente.Solo hay "<<prod->cant_inicial<<" disponibles.\n";
}
double venta_total = cant*prod->precio_venta;
prod->cant_inicial -= cant;
//Actualizar finanzas
finanzas f;
f.caja_disponible += venta_total;
f.total_ventas += venta_total;
venta nueva_venta;
nueva_venta.id = (int)ventas.size() + 1;
nueva_venta.id_producto = id;
nueva_venta.cantidad = cant;
ventas.push_back(nueva_venta);
cout<<"Venta completada.Dinero ingresda en caja: $"<<venta_total;
}
