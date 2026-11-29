#include "compras.h"
#include "inventario.h"
#include "validacion.h"
#include <iostream>
using namespace std;
void registrar_compra(vector<producto>& productos, vector<compra>& compras, finanzas& financiamiento){
    cout<<"Registrar compra\n";
    int id = leer_numero("ID del producto: ");
    producto*prod =buscar_producto_id(productos, id);
    int cant = leer_numero("Cantidad a comprar: ");
    double valorC = leer_numero("Precio de compra: $");
    double costo_total = cant*valorC;
    finanzas f;
    if (costo_total > f.caja_disponible)
    {
        cout<<"ERROR:Fondos insuficientes disponibles. Se necesitan $"<<costo_total<<"y solo cuenta con $"<<f.caja_disponible<<"\n";
        return;
    }
    if (prod != nullptr)
    {
        prod->cant_inicial += cant;
        prod->precio_compra = valorC;
    }
    else
    {
        string nombre_prod = leer_texto("Nombre del nuevo producto:");
        double valorV = leer_double("Precio de venta: $");

       producto nuevo_producto;
       nuevo_producto.id = id;
       nuevo_producto.nombre = nombre_prod;
       nuevo_producto.precio_compra = valorC;
       nuevo_producto.precio_venta = valorV;
       nuevo_producto.cant_inicial = cant;
       productos.push_back(nuevo_producto);
    }
 f.caja_disponible -= costo_total;
 f.total_compras += costo_total;
 compra nueva_compra;
 nueva_compra.id = (int)compras.size() + 1;
 nueva_compra.id_producto = id;
 nueva_compra.cantidad = cant;
 nueva_compra.costo_total = costo_total;
 compras.push_back(nueva_compra);
 cout<<"Compra realizada exitosamente.";
}
