#include <iostream>
#include <conio.h>
#include "../class/Sistema.h"
#include "../class/Clientes.h"
#define RESET "\033[0m" // Restaura el color original de la terminal
#define ROJO "\033[31m"
#define NEGRITA "\033[1m"
using namespace std;

Sistema::Sistema(){
  //Constructor vacío
}

void Sistema::iniciarSistema(){
  int opcion;
  do
  {
    this->mostrarMenuPrincipal();
    cin >> opcion;

    if (opcion < 1 || opcion > 4)
    {
      this->mostrarError("Opción inválida. Por favor, ingrese una opción válida.");      
      continue; 
    }

    switch (opcion)
    {
      case 1:
        this->menuClientes();
        break;
      case 2:
        //this->menuProductos();
        break;
      case 3:
        //this->realizarVenta();
        break;
      case 4:
        cout << "Saliendo del sistema. ¡Hasta luego!" << endl;
        break;
      default:
        break;
    }
    
  } while (opcion != 4);
  
  
}

void Sistema::mostrarMenuPrincipal(){
  cout << endl << endl;
  cout << "========================================" << endl;
  cout << "           SISTEMA - Menu Principal     " << endl;
  cout << "========================================" << endl;
  cout << "  1) Gestionar Clientes   - Administrar clientes" << endl;
  cout << "  2) Gestionar Productos  - Administrar productos" << endl;
  cout << "  3) Realizar Ventas      - Procesar una venta" << endl;
  cout << "  4) Salir                - Salir del sistema" << endl;
  cout << "----------------------------------------" << endl;
  cout << "Ingrese una opción (1-4): ";
}

void Sistema::menuClientes(){
  int opcion;
  Clientes clientes;
  do
  {
    this->mostrarMenuClientes();
    
    if (!(cin >> opcion)) {
      cout << "Entrada inválida. Limpiando y volviendo al menú." << endl;
      cin.clear();
      cin.ignore(10000, '\n');
      continue;
    }

    if (opcion < 1 || opcion > 4) // El rango es 1-4. Quitamos el 0.
    {
      this->mostrarError("Opción inválida. Por favor, ingrese una opción válida.");
      continue; // Vuelve al inicio del bucle.
    }

    switch (opcion)
    {
      case 1:
        clientes.agregarClientes();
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
        this->mostrarMenuPrincipal();
        break;
      default:
        break;
    }
    
  } while (opcion != 4);

}

void Sistema::mostrarMenuClientes(){
  cout << endl << endl;
  cout << "========================================" << endl;
  cout << "           SISTEMA - Menu de Clientes    " << endl;
  cout << "========================================" << endl;
  cout << "  1) Agregar Cliente    - Registrar un nuevo cliente" << endl;
  cout << "  2) Listar Clientes    - Mostrar todos los clientes" << endl;
  cout << "  3) Editar Cliente     - Modificar datos de un cliente" << endl;
  cout << "  4) Volver             - Regresar al menú principal" << endl;
  cout << "----------------------------------------" << endl;
  cout << "Ingrese una opción (1-4): ";
}

void Sistema::mostrarError(const string& mensaje) {
    cout << "\n" << NEGRITA << ROJO 
         << "========================================" << RESET << endl;
    
    cout << NEGRITA << ROJO << " [ ERROR ] " << RESET // Texto [ ERROR ]
         << NEGRITA << ROJO << mensaje << RESET << endl; // El mensaje de error
         
    cout << NEGRITA << ROJO 
         << "========================================" << RESET << endl;
    
    cout << "Presione Enter para continuar...";
    getche();
}