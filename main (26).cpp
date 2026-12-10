#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    void setTitular(string t) {
        titular = t;
    }

    void setSaldoInicial(double s) {
        if (s >= 0) {
            saldo = s;
        } else {
            saldo = 0;
        }
    }

    string getTitular() {
        return titular;
    }

    double getSaldo() {
        return saldo;
    }

    void depositar(double monto) {
        if (monto > 0) {
            saldo = saldo + monto;
        }
    }

    bool retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo = saldo - monto;
            return true;
        } else {
            return false;
        }
    }

    void imprimir() {
        cout << "\nEstado de la cuenta" << endl;
        cout << "Titular: " << titular << endl;
        cout << "Saldo: " << saldo << endl;
    }
};

int main() {
    string nombre;
    double saldoInicial, deposito, retiro;
    CuentaBancaria cuenta;

    cout << "Ingrese el nombre del titular: ";
    getline(cin, nombre);

    cout << "Ingrese el saldo inicial: ";
    cin >> saldoInicial;

    cout << "Ingrese el monto que desea depositar: ";
    cin >> deposito;

    cout << "Ingrese el monto que desea retirar: ";
    cin >> retiro;

    cuenta.setTitular(nombre);
    cuenta.setSaldoInicial(saldoInicial);

    if (deposito > 0) {
        cuenta.depositar(deposito);
        cout << "El deposito se realizo correctamente." << endl;
    } else {
        cout << "El deposito no se realizo porque el monto no es valido." << endl;
    }

    if (cuenta.retirar(retiro)) {
        cout << "El retiro se realizo correctamente." << endl;
    } else {
        cout << "El retiro no se pudo realizar." << endl;
    }

    cuenta.imprimir();

    return 0;
}