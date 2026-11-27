#pragma once
#include "compras.h"
#include "ventas.h"
void mostrar_inventario(const vector<producto>& productos);
producto*buscar_producto_id(vector<producto>& productos, int id);
