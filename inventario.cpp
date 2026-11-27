#include "inventario.h"
#include <bits/stdc++.h>
void mostrar_inventario(const vector<producto>& productos){
cout<<"Inventario\n";
if (productos.empty())
{
    cout<<"El inventario esta vacio.\n";
    return;
}
cout<<left<<setw(6)<<"ID"<<setw(20)<<"PRODUCTO"<<setw(12)<<"P.COMPRA"<<setw(12)<<"P.VENTA"<<setw(8)<<"Cnt.INICIAL"<<'\n';
for (const auto& p : productos)
{
    cout<<left<<setw(6)<<p.id<<setw(20)<<p.nombre<<setw(12)<<p.precio_compra<<setw(12)<<p.precio_venta<<setw(8)<<p.cant_inicial<<'\n';
}
}
producto*buscar_producto_id(vector<producto>& productos, int id){
    for (auto& p : productos)
    {
        if (p.id == id)
        {
           return &p;
        }
    }
 return nullptr;
}
