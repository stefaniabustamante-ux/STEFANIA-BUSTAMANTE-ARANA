#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    int ejercicio;

    cout << "============================================================================================================" << endl;
cout << "                                         TALLER DE PROGRAMACION EN C++" << endl;
cout << "================================================================================================================" << endl;
cout << "1. Conversion de tiempo\n";
cout << "2. Calculo de notas\n";
cout << "3. Calculo del IMC\n";
cout << "4. Anio bisiesto\n";
cout << "5. Tipos de triangulos\n";
cout << "6. Comparacion de numeros\n";
cout << "7. Nomina\n";
cout << "8. Ecuacion cuadratica\n";
cout << "9. Cajero automatico\n";
cout << "10. Validacion de fecha\n";
cout << "11. Costo de envio\n";
cout << "12. Riesgo crediticio\n\n";




cout << "================================================================================================================" << endl;
cout << "elige un ejercicio: ";
cin >> ejercicio;
    

    //===================== EJERCICIO 1 ========================
    if (ejercicio == 1) {
        int segundos, horas, minutos, resto;
        cout << "Digite los segundos: ";
        cin >> segundos;
        if (segundos < 0) {
            cout << "Los segundos no pueden ser negativos";
        } else {
            horas = segundos / 3600;
            resto = segundos % 3600;
            minutos = resto / 60;
            segundos = resto % 60;
            cout << "Horas: " << horas << endl;
            cout << "Minutos: " << minutos << endl;
            cout << "Segundos: " << segundos << endl;
        }
    }

    //=================EJERCICIO 2 ====
    else if (ejercicio == 2) {
        float nota1, nota2, nota3, promedio;
        cout << "Digite la primera nota: ";
        cin >> nota1;
        cout << "Digite la segunda nota: ";
        cin >> nota2;
        cout << "Digite la tercera nota: ";
        cin >> nota3;

        if (nota1 < 0 || nota1 > 5 || nota2 < 0 || nota2 > 5 ||
            nota3 < 0 || nota3 > 5) {
            cout << "Las notas deben estar entre 0 y 5";
        } else {
            promedio = nota1 * 0.30 + nota2 * 0.30 + nota3 * 0.40;
            cout << "Promedio: " << promedio << endl;
            if (promedio >= 4.5) {
                cout << "Excelente";
            } else if (promedio >= 4.0) {
                cout << "Bueno";
            } else if (promedio >= 3.0) {
                cout << "Aceptable";
            } else {
                cout << "Reprobado";
            }
        }
    }

    //======================== EJERCICIO 3 ====
    else if (ejercicio == 3) {
        float peso, estatura, imc;
        cout << "Digite el peso en kg: ";
        cin >> peso;
        cout << "Digite la estatura en metros: ";
        cin >> estatura;

        if (peso <= 0 || estatura <= 0) {
            cout << "El peso y la estatura deben ser positivos";
        } else {
            imc = peso / (estatura * estatura);
            cout << "IMC: " << imc << endl;
            if (imc < 18.5) {
                cout << "Bajo peso";
            } else if (imc < 25) {
                cout << "Normal";
            } else if (imc < 30) {
                cout << "Sobrepeso";
            } else {
                cout << "Obesidad";
            }
        }
    }

    //================= EJERCICIO 4 ========================
    else if (ejercicio == 4) {
        int anio;
        cout << "Digite el anio: ";
        cin >> anio;
        if (anio <= 0) {
            cout << "El anio debe ser positivo";
        } else if ((anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0) {
            cout << "El anio es bisiesto";
        } else {
            cout << "El anio no es bisiesto";
        }
    }

    //=============== EJERCICIO 5 ======================
    else if (ejercicio == 5) {
        float lado1, lado2, lado3, perimetro;
        cout << "Digite el primer lado: ";
        cin >> lado1;
        cout << "Digite el segundo lado: ";
        cin >> lado2;
        cout << "Digite el tercer lado: ";
        cin >> lado3;

        if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0) {
            cout << "Los lados deben ser positivos";
        } else if (lado1 + lado2 <= lado3 || lado1 + lado3 <= lado2 ||
                   lado2 + lado3 <= lado1) {
            cout << "No forman un triangulo";
        } else {
            perimetro = lado1 + lado2 + lado3;
            cout << "Perimetro: " << perimetro << endl;
            if (lado1 == lado2 && lado2 == lado3) {
                cout << "Triangulo equilatero";
            } else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
                cout << "Triangulo isosceles";
            } else {
                cout << "Triangulo escaleno";
            }
        }
    }

    //==================== EJERCICIO 6 =====================
    else if (ejercicio == 6) {
        int num1, num2, num3, mayor, menor;
        cout << "Digite el primer numero: ";
        cin >> num1;
        cout << "Digite el segundo numero: ";
        cin >> num2;
        cout << "Digite el tercer numero: ";
        cin >> num3;

        mayor = num1;
        menor = num1;
        if (num2 > mayor) mayor = num2;
        if (num3 > mayor) mayor = num3;
        if (num2 < menor) menor = num2;
        if (num3 < menor) menor = num3;

        cout << "Mayor: " << mayor << endl;
        cout << "Menor: " << menor << endl;
        if (num1 == num2 && num2 == num3) {
            cout << "Los tres numeros son iguales";
        } else if (num1 == num2 || num1 == num3 || num2 == num3) {
            cout << "Hay dos iguales y uno distinto";
        } else {
            cout << "Los tres numeros son distintos";
        }
    }

    //===================== EJERCICIO 7 ====
    else if (ejercicio == 7) {
        float valorHora, horas, normales, extras, dobles;
        float bruto, descuento, neto;
        cout << "Valor de la hora: ";
        cin >> valorHora;
        cout << "Horas trabajadas: ";
        cin >> horas;

        if (valorHora <= 0 || horas < 0) {
            cout << "Datos incorrectos";
        } else {
            if (horas <= 40) {
                normales = horas;
                extras = 0;
                dobles = 0;
            } else if (horas <= 48) {
                normales = 40;
                extras = horas - 40;
                dobles = 0;
            } else {
                normales = 40;
                extras = 8;
                dobles = horas - 48;
            }
            bruto = normales * valorHora + extras * valorHora * 1.5 +
                    dobles * valorHora * 2;
            if (bruto > 2000000) {
                descuento = bruto * 0.08;
            } else {
                descuento = bruto * 0.04;
            }
            neto = bruto - descuento;
            cout << "Horas normales: " << normales << endl;
            cout << "Horas extra: " << extras << endl;
            cout << "Horas dobles: " << dobles << endl;
            cout << "Salario bruto: " << bruto << endl;
            cout << "Descuento: " << descuento << endl;
            cout << "Salario neto: " << neto << endl;
        }
    }

    //==== EJERCICIO 8 ====
    else if (ejercicio == 8) {
        double a, b, c, discriminante, x1, x2;
        cout << "Digite a: ";
        cin >> a;
        cout << "Digite b: ";
        cin >> b;
        cout << "Digite c: ";
        cin >> c;

        if (a == 0 && b == 0) {
            cout << "No es una ecuacion lineal ni cuadratica";
        } else if (a == 0) {
            x1 = -c / b;
            cout << "Valor de x: " << x1;
        } else {
            discriminante = b * b - 4 * a * c;
            if (discriminante > 0) {
                x1 = (-b + sqrt(discriminante)) / (2 * a);
                x2 = (-b - sqrt(discriminante)) / (2 * a);
                cout << "Primera raiz: " << x1 << endl;
                cout << "Segunda raiz: " << x2 << endl;
            } else if (discriminante == 0) {
                x1 = -b / (2 * a);
                cout << "Unica raiz: " << x1;
            } else {
                cout << "Las raices son complejas";
            }
        }
    }

    //========================== EJERCICIO 9 ====
    else if (ejercicio == 9) {
        double saldo, monto;
        int opcion;

        cout << "Digite el saldo inicial: ";
        cin >> saldo;

        if (saldo < 0) {
            cout << "El saldo no puede ser negativo" << endl;
        } else {
            cout << "\n===== CAJERO AUTOMATICO =====" << endl;
            cout << "1. Consultar saldo" << endl;
            cout << "2. Retirar dinero" << endl;
            cout << "3. Consignar dinero" << endl;
            cout << "Seleccione una opcion: ";
            cin >> opcion;

            switch (opcion) {
                case 1:
                    cout << fixed << setprecision(0);
                    cout << "Saldo actual: " << saldo << endl;
                    break;

                case 2:
                    cout << "Monto a retirar: ";
                    cin >> monto;

                    if (monto <= 0) {
                        cout << "El monto debe ser positivo" << endl;
                    } else if (monto > saldo) {
                        cout << "Saldo insuficiente" << endl;
                    } else {
                        saldo = saldo - monto;

                        cout << fixed << setprecision(0);
                        cout << "Retiro exitoso." << endl;
                        cout << "Nuevo saldo: " << saldo << endl;
                    }
                    break;

                case 3:
                    cout << "Monto a consignar: ";
                    cin >> monto;

                    if (monto <= 0) {
                        cout << "El monto debe ser positivo" << endl;
                    } else {
                        saldo = saldo + monto;

                        cout << fixed << setprecision(0);
                        cout << "Consignacion exitosa." << endl;
                        cout << "Nuevo saldo: " << saldo << endl;
                    }
                    break;

                default:
                    cout << "Opcion no valida" << endl;
            }
        }
    }

    //===================== EJERCICIO 10 ====
    else if (ejercicio == 10) {
        int dia, mes, anioFecha, dias;
        cout << "Digite el dia: ";
        cin >> dia;
        cout << "Digite el mes: ";
        cin >> mes;
        cout << "Digite el anio: ";
        cin >> anioFecha;

        if (anioFecha <= 0 || mes < 1 || mes > 12) {
            cout << "Fecha no valida";
        } else {
            switch (mes) {
                case 1: case 3: case 5: case 7:
                case 8: case 10: case 12:
                    dias = 31;
                    break;
                case 4: case 6: case 9: case 11:
                    dias = 30;
                    break;
                case 2:
                    if ((anioFecha % 4 == 0 && anioFecha % 100 != 0) ||
                        anioFecha % 400 == 0) {
                        dias = 29;
                    } else {
                        dias = 28;
                    }
                    break;
            }
            if (dia < 1 || dia > dias) {
                cout << "Fecha no valida";
            } else {
                cout << "Fecha valida" << endl;
                cout << "El mes tiene " << dias << " dias";
            }
        }
    }

    //========================= EJERCICIO 11 ====
    else if (ejercicio == 11) {
        float pesoEnvio, distancia, precio;
        int zona;
        char fragil;
        cout << "Digite el peso en kg: ";
        cin >> pesoEnvio;
        cout << "Digite la distancia en km: ";
        cin >> distancia;
        cout << "Zona (1 nacional, 2 internacional): ";
        cin >> zona;
        cout << "Paquete fragil? (S/N): ";
        cin >> fragil;

        if (pesoEnvio <= 0 || distancia <= 0 || pesoEnvio > 30 ||
            (zona != 1 && zona != 2) ||
            (fragil != 'S' && fragil != 's' &&
             fragil != 'N' && fragil != 'n')) {
            cout << "Los datos no son validos";
        } else {
            precio = 8000 + pesoEnvio * 1200 + distancia * 50;
            if (zona == 2) {
                precio = precio * 1.5;
            }
            if (fragil == 'S' || fragil == 's') {
                precio = precio * 1.20;
            }
            cout << "Precio del envio: " << precio;
        }
    }

    //================ EJERCICIO 12 ==========================================
    else if (ejercicio == 12) {
        float ingreso, deuda, relacion, capacidad;
        int edad, historial;
        cout << "Digite el ingreso mensual: ";
        cin >> ingreso;
        cout << "Digite la deuda mensual: ";
        cin >> deuda;
        cout << "Digite la edad: ";
        cin >> edad;
        cout << "Tiene historial crediticio? (1 si, 0 no): ";
        cin >> historial;

        if (ingreso <= 0 || deuda < 0 || edad < 18 || edad > 100 ||
            (historial != 0 && historial != 1)) {
            cout << "Los datos no son validos";
        } else {
            relacion = deuda / ingreso;
            capacidad = ingreso - deuda;
            cout << "Relacion deuda/ingreso: " << relacion << endl;
            cout << "Capacidad de pago: " << capacidad << endl;

            if (relacion > 0.5 || capacidad < 0) {
                cout << "Riesgo alto";
            } else if (relacion <= 0.3 && edad >= 25 &&
                       historial == 1) {
                cout << "Riesgo bajo";
            } else {
                cout << "Riesgo medio";
            }
        }
    } else {
        cout << "El ejercicio seleccionado no existe";
    }

    cout << endl;
    return 0;
}
