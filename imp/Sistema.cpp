#include <iostream>
#include <conio.h>
#include "../class/Sistema.h"
#include "../class/Clientes.h"
#define RESET "\033[0m"
#define ROJO "\033[31m"
#define NEGRITA "\033[1m"
using namespace std;

Sistema::Sistema(){
  //Constructor vacío
}

void Sistema::iniciarSistema(){
  // int opcion;
  this->menuClientes();
 
}

void Sistema::menuClientes(){
  
  int opcion;
  Clientes clientes;
  do
  {
    this->mostrarMenuClientes();
    
    cin >> opcion;

    if (opcion < 1 || opcion > 6)
    {
      this->mostrarError("Opción inválida. Por favor, ingrese una opción válida.");
      continue; 
    }

    switch (opcion)
    {
      case 1:
        clientes.agregarClientes();
         // Limpiar el buffer de entrada
        break;
      case 2:
        if (clientes.verificarClientesIngresados()){
          clientes.listarClientes();
        }
        else{
         this->mostrarError("No hay clientes ingresados en el sistema. Por favor, agregue clientes primero.");
        }
        break;

      case 3:
        if (clientes.verificarClientesIngresados()){
          clientes.editarCliente();
        }
        else{
          this->mostrarError("No hay clientes ingresados en el sistema. Por favor, agregue clientes primero.");
        }
        break;

    case 4:
      if(clientes.verificarClientesIngresados()){
        clientes.mostrarMejoresClientes();
      }
      else{
        this->mostrarError("No hay clientes ingresados en el sistema. Por favor, agregue clientes primero.");
      }
      break;

    case 5:
      if(clientes.verificarClientesIngresados()){
          int min, max;
          cout << "Ingrese la edad mínima: ";
          cin >> min;
          cout << "Ingrese la edad máxima: ";
          cin >> max;
          
          // Validamos que el rango sea lógico (min > 0 y max >= min)
          if (min > 0 && max >= min) {
              clientes.mostrarClientesPorRangoEdad(min, max);
          } else {
              this->mostrarError("Rango de edad no válido. Intente nuevamente.");
          }
      }
      else{
        this->mostrarError("No hay clientes ingresados en el sistema. Por favor, agregue clientes primero.");
      }
      break;

    case 6:
        cout << "Gracias por usar nuestro sistema, vuelva pronto..." << endl;
          
        break;
      default:
      cout<<"Opcción no válida"<<endl;
        break;

    }
    
  } while (opcion != 6);

}

void Sistema::mostrarMenuClientes(){
  cout << endl << endl;
  cout << "============================================================================" << endl;
  cout << "                                   SISTEMA    " << endl;
  cout << "============================================================================" << endl;
  cout << "  1) Agregar Cliente                - Registrar un nuevo cliente" << endl;
  cout << "  2) Listar Clientes                - Mostrar todos los clientes" << endl;
  cout << "  3) Editar Cliente                 - Modificar datos de un cliente" << endl;
  cout << "  4) Mejores Clientes               - Mostrar los clientes que más compran" << endl;
  cout << "  5) Clientes por rango de edad     - Modificar datos de un cliente" << endl;
  cout << "  6) Volver                         - Salir de la aplicacion" << endl;
  cout << "----------------------------------------------------------------------------" << endl;
  cout << "Ingrese una opción (1-6): ";
}

void Sistema::mostrarError(const string& mensaje) {
    cout << "\n" << NEGRITA << ROJO 
         << "=======================================================================================" << RESET << endl;
    
    cout << NEGRITA << ROJO << " [ ERROR ] " << RESET 
         << NEGRITA << ROJO << mensaje << RESET << endl;
         
    cout << NEGRITA << ROJO 
         << "=======================================================================================" << RESET << endl;
    
    cout << "Presione Enter para continuar...";
    getche();
}