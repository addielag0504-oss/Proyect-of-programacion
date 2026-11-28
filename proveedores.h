#ifndef PROVEEDORES_H
#define PROVEEDORES_H

#include <string>
#include <vector>

using namespace std;

// ---------- Vectores globales (paralelos) ----------
extern vector<int>    proveedoresIds;
extern vector<string> proveedoresNombres;
extern vector<string> proveedoresContactos;

// ---------- Funciones ----------

// Agrega un proveedor (evita IDs duplicados)
void agregarProveedor(int id, const string &nombre, const string &contacto);

// Carga un conjunto de proveedores de ejemplo
void agregarProveedoresEjemplo();

// Muestra el listado completo
void listarProveedores();

// Devuelve el índice del proveedor o -1 si no lo encuentra
int buscarProveedorPorId(int id);
int buscarProveedorPorNombre(const string &nombre);

// Consulta e imprime un proveedor
void consultarProveedorPorId(int id);
void consultarProveedorPorNombre(const string &nombre);

#endif