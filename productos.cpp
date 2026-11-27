#include "productos.h"
#include "validacion.h"
#include <bits/stdc++.h>
using namespace std;
void registrar_producto(vector<producto>& productos){
    producto p;
    cout << "Ingresar nuevo producto\n";
    bool id_valido = false;
    while (!id_valido)
    {
        p.id = leer_numero("Ingrese ID unico del producto: \n");
        if (buscar_producto_id(p.id, productos) != -1)
        {
            cout <<"Error: Ya existe un producto con esa ID.\n";
        }
        else
        {
            id_valido = true;
        }
    }
   p.nombre = leer_texto("Nombre: ");
   p.categoria = leer_texto("Categoria: ");
   p.precio_compra = leer_double("Precio de compra: $");
   p.precio_venta = leer_double("Precio de venta: $");
   p.cant_inicial = leer_numero("Cantidad inicial: ");
   productos.push_back(p); //guarda en el vector global
}
void listar_producto (const vector<producto>& productos){
    if (productos.empty())
    {
        cout<<"No hay productos registrados.";
    }
    cout <<"Lista de productos \n";
    cout<<left<<setw(5)<<"ID"<<setw(20)<<"Nombre"<<setw(15)<<"Categoria"<<setw(10)<<"P. de venta"<<setw(10)<<"Stock"<<endl;
    for(const auto& p : productos){
        cout<<left<<setw(5)<<p.id<<setw(20)<<p.nombre<<setw(15)<<p.categoria<<setw(10)<<p.precio_venta<<setw(10)<<p.cant_inicial<<endl;
    }
}
int buscar_producto_id(int id, const vector<producto>& productos){
   for (int i = 0; i < productos.size(); i++)
   {
    if (productos[i].id == id)
    {
        return i;  // retorna la posicion en el vector
    }
    
   }
    return -1;  // no encontrado
}
