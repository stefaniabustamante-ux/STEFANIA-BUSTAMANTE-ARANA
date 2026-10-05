/* ejercicios de:
*
* stefania bustamante arana 
*
* 2661120-2724
*
*/

#include<iostream>
 #include<string>
 using namespace std; 
int main(){ 
      cout<<"1. ejercicios:\n";
      
      //=========EJERCICIO 1==================
      
      string nombre; 
      int edad; 
      char genero;
      char estrato;
      float altura; 
      bool alergias;
      
      cout<<"por favor ingresa tu nombre completo: ";
      getline  (cin, nombre); 
      
      cout<<"por favor ingresa tu edad: ";
      cin >> edad; 
      
      cout<<"por favor ingresa tu genero(M= hombre, F= mujer): ";
      cin >> genero;
      
      cout<<"por favor ingresa tu estrato: ";
      cin >> estrato; 
      
      
      cout<<"por favor ingresa tu altura: ";
      cin >> altura;
      
      cout <<"-¿tienes alergias?: (1= si, 0= no ): " ;
      cin >> alergias; 
      
      
      
     //========EJERCICIO2============
     cin.ignore();
     
     string direccion; 
     string telefono; 
     string correo; 
    
    cout<<"por favor ingresa tu direccion: ";
      getline(cin, direccion);
      
      
      cout<<"por favor ingresa tu telefono: ";
      getline(cin, telefono);
      
      
      cout<<"por favor ingresa correo: ";
      getline(cin, correo);
      
      
      //=============EJERCICIO 3===============
      
      float peso; 
      float imc;
      
      cout<<"por favor ingresa tu peso en kg: ";
      cin >> peso;
      
      imc= peso/(altura*altura);
      
      cout<<"tu imc es: " <<imc << "\n" ; 
      
      if (imc<18.5) {
      cout<<"clasificacion: bajo peso" <<"\n";
      }
      
      
      else if (imc <=24.9){
          cout<< "clasificacion: normal" << "\n";
      }
    
    
    else{
        cout<< "clasificacion: sobrepeso" <<"\n";
    }
    
    return 0 ; 
}
