#include <iostream>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    void setBase(double b) {
        if (b > 0) {
            base = b;
        } else {
            base = 0;
        }
    }

    void setAltura(double a) {
        if (a > 0) {
            altura = a;
        } else {
            altura = 0;
        }
    }

    double getBase() {
        return base;
    }

    double getAltura() {
        return altura;
    }

    double area() {
        return base * altura;
    }

    double perimetro() {
        return 2 * (base + altura);
    }

    void imprimir() {
        cout << "\nDatos del rectangulo" << endl;
        cout << "Base: " << base << endl;
        cout << "Altura: " << altura << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimetro: " << perimetro() << endl;
    }
};

int main() {
    double b, a;
    Rectangulo r;

    cout << "Ingrese la base del rectangulo: ";
    cin >> b;

    cout << "Ingrese la altura del rectangulo: ";
    cin >> a;

    r.setBase(b);
    r.setAltura(a);

    r.imprimir();

    return 0;
}