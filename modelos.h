#pragma once
#include <bits/stdc++.h>
using namespace std;
struct producto
{
    int id;
    string nombre;
    string categoria;
    double precio_compra;
    double precio_venta;
    int cant_inicial;
};
struct inversor
{
    int id;
    double inversion;
    string nombre;
};
struct compra
{
    int id;
    int id_producto;
    int cantidad;
    double costo_total;
};
struct venta
{
    int id;
    int id_producto;
    int cantidad;
    double total;
};
struct finanzas 
{
    double caja_disponible;
    double total_ventas;
    double total_compras;
    double capital_inversores;
};
extern vector<inversor>inversiones;
extern vector<compra>compras;
extern vector<venta>ventas;
extern vector<finanzas>financiamiento;
