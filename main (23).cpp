#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    string codigo;
    double nota;
};

void leer(Estudiante& e) {
    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, e.nombre);

    cout << "Ingrese el codigo: ";
    cin >> e.codigo;

    cout << "Ingrese la nota: ";
    cin >> e.nota;
}

void imprimir(const Estudiante& e) {
    cout << "\nDatos del estudiante" << endl;
    cout << "Nombre: " << e.nombre << endl;
    cout << "Codigo: " << e.codigo << endl;
    cout << "Nota: " << e.nota << endl;
}

bool aprobo(const Estudiante& e) {
    if (e.nota >= 3.0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    Estudiante e;

    leer(e);
    imprimir(e);

    if (aprobo(e)) {
        cout << "El estudiante aprobo." << endl;
    } else {
        cout << "El estudiante no aprobo." << endl;
    }

    return 0;
}