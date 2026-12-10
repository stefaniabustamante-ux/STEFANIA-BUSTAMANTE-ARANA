#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p) {
    cout << "Ingrese el nombre del producto: ";
    getline(cin, p.nombre);

    cout << "Ingrese el precio: ";
    cin >> p.precio;

    cout << "Ingrese la cantidad disponible: ";
    cin >> p.stock;
}

void imprimir(const Producto& p) {
    cout << "\nDatos del producto" << endl;
    cout << "Nombre: " << p.nombre << endl;
    cout << "Precio: " << p.precio << endl;
    cout << "Stock: " << p.stock << endl;
}

bool hayStock(const Producto& p) {
    if (p.stock > 0) {
        return true;
    } else {
        return false;
    }
}

bool vender(Producto& p, int cantidad) {
    if (cantidad > 0 && cantidad <= p.stock) {
        p.stock = p.stock - cantidad;
        return true;
    } else {
        return false;
    }
}

int main() {
    Producto p;
    int cantidad;

    leer(p);
    imprimir(p);

    cout << "\nIngrese la cantidad que desea vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "La venta fue realizada correctamente." << endl;
    } else {
        cout << "La venta fue FALLIDA." << endl;
    }

    if (hayStock(p)) {
        cout << "Todavia hay unidades disponibles." << endl;
    } else {
        cout << "El producto se quedo sin stock." << endl;
    }

    imprimir(p);

    return 0;
}