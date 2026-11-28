#include "proveedores.h"
#include <iostream>

using namespace std;

// ---------- Definición de los vectores globales ----------
vector<int>    proveedoresIds;
vector<string> proveedoresNombres;
vector<string> proveedoresContactos;

// ---------- Búsquedas ----------

int buscarProveedorPorId(int id) {
    for (size_t i = 0; i < proveedoresIds.size(); i++) {
        if (proveedoresIds[i] == id) return (int)i;
    }
    return -1;
}

int buscarProveedorPorNombre(const string &nombre) {
    for (size_t i = 0; i < proveedoresNombres.size(); i++) {
        if (proveedoresNombres[i] == nombre) return (int)i;
    }
    return -1;
}

// ---------- Alta ----------

void agregarProveedor(int id, const string &nombre, const string &contacto) {
    if (buscarProveedorPorId(id) != -1) {
        cout << "[Aviso] Ya existe un proveedor con ID " << id << endl;
        return;
    }
    proveedoresIds.push_back(id);
    proveedoresNombres.push_back(nombre);
    proveedoresContactos.push_back(contacto);
    cout << "[OK] Proveedor agregado: " << nombre
         << " (ID " << id << ")" << endl;
}

void agregarProveedoresEjemplo() {
    agregarProveedor(1, "Linux",     "ventas@linux.com / 48-279481");
    agregarProveedor(2, "Ganaderos",         "contacto@ganaderos.com / 49-718823");
    agregarProveedor(3, "Bancos",    "info@banco.com / 48-009173");
    agregarProveedor(4, "Equipos Electricos",         "ventas@equi_elect.com / 48-980404");
    agregarProveedor(5, "Importadora Global",       "soporte@globalimport.com / 49-217555");
}

// ---------- Listado ----------

void listarProveedores() {
    if (proveedoresIds.empty()) {
        cout << "No hay proveedores registrados." << endl;
        return;
    }
    cout << "\n--- Listado de Proveedores ---" << endl;
    cout << "ID\tNOMBRE\t\t\tCONTACTO" << endl;
    for (size_t i = 0; i < proveedoresIds.size(); i++) {
        cout << proveedoresIds[i] << "\t"
             << proveedoresNombres[i] << "\t\t"
             << proveedoresContactos[i] << endl;
    }
    cout << "Total: " << proveedoresIds.size() << " proveedores." << endl;
}

// ---------- Consultas ----------

void consultarProveedorPorId(int id) {
    int idx = buscarProveedorPorId(id);
    if (idx == -1) {
        cout << "No se encontró proveedor con ID " << id << endl;
        return;
    }
    cout << "\nProveedor encontrado (por ID):" << endl;
    cout << "  ID       : " << proveedoresIds[idx]       << endl;
    cout << "  Nombre   : " << proveedoresNombres[idx]   << endl;
    cout << "  Contacto : " << proveedoresContactos[idx] << endl;
}

void consultarProveedorPorNombre(const string &nombre) {
    int idx = buscarProveedorPorNombre(nombre);
    if (idx == -1) {
        cout << "No se encontró proveedor con nombre \"" << nombre << "\"" << endl;
        return;
    }
    cout << "\nProveedor encontrado (por nombre):" << endl;
    cout << "  ID       : " << proveedoresIds[idx]       << endl;
    cout << "  Nombre   : " << proveedoresNombres[idx]   << endl;
    cout << "  Contacto : " << proveedoresContactos[idx] << endl;
}