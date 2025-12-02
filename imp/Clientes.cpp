#include <algorithm> 
#include <iostream>
#include <string>
#include <cstdlib>
#include <iomanip>
#include <sstream>
#include <conio.h>
#include "../class/Clientes.h"
#include "../class/Sistema.h"

using namespace std;

Sistema sistema;

//Agregar las restricciones de edad y totalCompras en la edición

void Clientes::agregarClientes(){
  this->clientesIngresados++;
  Cliente c;

  int id = this->clientesIngresados;
  std::string nombre, apPaterno, apMaterno, telefono, confirmar = "N";
  int edad = 0;
  float totalCompras = 0;

  do{
    std::cout << "=====================================\n";
    std::cout << "        AGREGAR NUEVO CLIENTE        \n";
    std::cout << "=====================================\n";
    std::cout << "Id asignado: " << id << "\n\n";
    // Pedir datos permitiendo espacios en los nombres
    do {
      std::cout << "Ingrese el nombre del cliente: ";
      std::getline(std::cin >> std::ws, nombre);
      if (nombre.empty()) sistema.mostrarError("El nombre no puede estar vacío. Intente de nuevo.");
    } while (nombre.empty());

    do {
      std::cout << "Ingrese el apellido paterno del cliente: ";
      std::getline(cin, apPaterno);
      if (apPaterno.empty()) sistema.mostrarError("El apellido paterno no puede estar vacío. Intente de nuevo.");
    } while (apPaterno.empty());

    do {
      std::cout << "Ingrese el apellido materno del cliente (opcional): ";
      std::getline(std::cin, apMaterno);
      if (apMaterno.empty()) sistema.mostrarError("El apellido materno no puede estar vacío. Intente de nuevo.");
    } while (apMaterno.empty());

    do {
      std::cout << "Ingrese el teléfono del cliente: ";
      std::getline(cin, telefono);
      if (telefono.empty()) sistema.mostrarError("El teléfono no puede estar vacío. Intente de nuevo.");
    } while (telefono.empty());

    do{
      cout << "Ingrese la edad del cliente: ";
      cin >> edad;
    }while (edad<=0);

    do{
      cout <<"Ingrese el monto acumulado de compras (S/.): ";
      cin >> totalCompras;
    }while(totalCompras<0);
    cin.ignore(); // Limpiar el buffer de entrada
    
    do
    {
      //Agregar edad y totalCompras en el resumen OJO: No colocar TOTAL COMPRAS, sino Compras Mensuales
      std::cout << "\n========================================\n";
      std::cout << "          RESUMEN DEL NUEVO CLIENTE     \n";
      std::cout << "========================================\n\n";
      string apMaternoDisplay = apMaterno.empty() ? "(sin apellido materno)" : apMaterno;
      std::cout << left << setw(20) << "ID:" << id << "\n";
      std::cout << left << setw(20) << "Nombre:" << nombre << "\n";
      std::cout << left << setw(20) << "Apellido paterno:" << apPaterno << "\n";
      std::cout << left << setw(20) << "Apellido materno:" << apMaternoDisplay << "\n";
      std::cout << left << setw(20) << "Teléfono:" << telefono << "\n";
      std::cout << left << setw(20) << "Edad:" << edad << "\n";
      std::cout << left << setw(20) << "Compras Mensuales:" << "S/." << totalCompras << "\n\n";
      std::cout << "----------------------------------------\n";
      std::cout << "¿Confirma que los datos son correctos? (S/N): ";
      std::getline(cin, confirmar);
      confirmar = toupper(confirmar[0]);
      if (confirmar != "S" && confirmar != "N") {
        sistema.mostrarError("Opción no válida. Por favor ingrese 'S' para Sí o 'N' para No.");
      }
    } while (confirmar != "S" && confirmar != "N");
    
    
  }
  while(confirmar != "S");

  std::cout << "Presione Enter para continuar...";
  getche();

  c.setId(id);
  c.setNombre(nombre);
  c.setApPaterno(apPaterno);
  c.setApMaterno(apMaterno);
  c.setTelefono(telefono);
  c.setEdad(edad);                   //M SET EDAD
  c.setTotalCompras(totalCompras);   //M SET TOTAL COMPRAS
  this->clientes.push_back(c);
};

Cliente Clientes::buscarClientePorId(int id){
int i;
Cliente cliente;
  for (i = 0; i < this->clientes.size(); i++){
    if (clientes[i].getId() == id){
      return clientes[i];
    }
  }
  cliente.setId(0);
  return cliente;
}


void Clientes::listarClientes(){
	int i;
  // Agregar en el encabezado la edad y totalCompras
  std::cout << "\n=====================================\n";
  std::cout << "        LISTA DE CLIENTES        \n";
  std::cout << "=====================================\n\n";
  std::cout << "Total de clientes registrados: " << this->clientes.size() << "\n\n";
  std::cout << "-----------------------------------------------------------------------------------------------------------------------------------------------\n";
  std::cout << left << setw(5) << "ID" 
       << setw(20) << "NOMBRE" 
       << setw(20) << "APELLIDO PATERNO" 
       << setw(20) << "APELLIDO MATERNO" 
       << setw(15) << "TELEFONO" 
       << setw(15) << "EDAD"
       << setw(20) << "COMPRAS MENSUALES" << "\n";
       
  std::cout << "-----------------------------------------------------------------------------------------------------------------------------------------------\n";
  for (i = 0; i < this->clientes.size(); i++){
    clientes[i].mostrarInfo();
    std::cout << "-----------------------------------------------------------------------------------------------------------------------------------------------\n";
  }
  std::cout << "Presione Enter para continuar...";
  getche();
}

bool Clientes::verificarClientesIngresados(){
  return this->clientes.size() > 0;
}


void Clientes::editarCliente(){
  //Agregar las variables de edad y totalCompras
  int i, id, edad;
  this->listarClientes();
  std::string nombre, apPaterno, apMaterno, telefono, confirmar = "N";
  float totalCompras;
  Cliente cEncontrado;
  do
  {
    std::cout << "Ingrese el ID del cliente que desea editar: ";
    cin >> id;
    
    cEncontrado = buscarClientePorId(id);

    if (cEncontrado.getId() == 0){
      sistema.mostrarError("No se encontró un cliente con el ID proporcionado.");
  }
  } while (cEncontrado.getId() == 0);

  //Agregar las restricciones de edad y totalCompras en la edición
  do{
    std::cout << "\n=====================================\n";
  std::cout << "        EDITAR CLIENTE        \n";
  std::cout << "=====================================\n\n";
  std::cout << "Cliente encontrado con id:" << cEncontrado.getId() << "\n";

    do {
      std::cout << "Ingrese el nombre del cliente: ";
      std::getline(cin >> ws, nombre);
      if (nombre.empty()) sistema.mostrarError("El nombre no puede estar vacío. Intente de nuevo.");
    } while (nombre.empty());

    do {
      std::cout << "Ingrese el apellido paterno del cliente: ";
      std::getline(cin, apPaterno);
      if (apPaterno.empty()) sistema.mostrarError("El apellido paterno no puede estar vacío. Intente de nuevo.");
    } while (apPaterno.empty());

    do {
      std::cout << "Ingrese el apellido materno del cliente (opcional): ";
      std::getline(cin, apMaterno);
      if (apMaterno.empty()) sistema.mostrarError("El apellido materno no puede estar vacío. Intente de nuevo.");
    } while (apMaterno.empty());

    do {
      std::cout << "Ingrese el teléfono del cliente: ";
      std::getline(cin, telefono);
      if (telefono.empty()) sistema.mostrarError("El teléfono no puede estar vacío. Intente de nuevo.");
    } while (telefono.empty());

    do{
      cout << "Ingrese la edad del cliente: ";
      cin >> edad;
    } while (edad <= 0);

    do{
      cout << "Ingrese las compras mensuales del cliente: ";
      cin >> totalCompras;
    } while (totalCompras < 0);

    
    std::cout << "\n========================================\n";
    std::cout << "          RESUMEN DEL CLIENTE ACTUALIZADO     \n";
    std::cout << "========================================\n\n";
    string apMaternoDisplay = apMaterno.empty() ? "(sin apellido materno)" : apMaterno;
    std::cout << left << setw(20) << "ID:" << id << "\n";
    std::cout << left << setw(20) << "Nombre:" << nombre << "\n";
    std::cout << left << setw(20) << "Apellido paterno:" << apPaterno << "\n";
    std::cout << left << setw(20) << "Apellido materno:" << apMaternoDisplay << "\n";
    std::cout << left << setw(20) << "Teléfono:" << telefono << "\n\n";
    std::cout << left << setw(20) << "Edad:" << edad << "\n";
    std::cout << left << setw(20) << "Compras Mensuales:" << "S/." << totalCompras << "\n\n";
    //MODIF SEGUN ESTETICA
    std::cout << "--------------------------------------------------------------------------------------\n";
    std::cout << "¿Confirma que los datos son correctos? (S/N): ";
    std::getline(cin, confirmar);
    confirmar = toupper(confirmar[0]);
    if (confirmar != "S" && confirmar != "N") {
      sistema.mostrarError("Opción no válida. Por favor ingrese 'S' para Sí o 'N' para No.");
    }
  }
  while(confirmar != "S");

  // Agregar la actualización de edad y totalCompras
  cEncontrado.setNombre(nombre);
  cEncontrado.setApPaterno(apPaterno);
  cEncontrado.setApMaterno(apMaterno);
  cEncontrado.setTelefono(telefono);

  for (i = 0; i < this->clientes.size(); i++){
    if (this->clientes[i].getId() == id){
      this->clientes[i] = cEncontrado;
      break;
    }
  }
}



bool compararPorCompras(Cliente a,Cliente b){
  return a.getTotalCompras() > b.getTotalCompras();
}



void Clientes::mostrarMejoresClientes() {
    if (this->clientes.empty()) {
        sistema.mostrarError("No hay clientes registrados.");
        return;
    }

    // 1. Creamos una copia para no desordenar la lista original por ID
    vector<Cliente> ranking = this->clientes;

    // 2. Usamos el algoritmo sort (ordenar) de la librería estándar
    // Explicación: Compara todos los elementos usando nuestra regla de "quien compró más"
    sort(ranking.begin(), ranking.end(),compararPorCompras);

    std::cout << "\n========================================\n";
    std::cout << "        TOP MEJORES CLIENTES (VIP)      \n";
    std::cout << "========================================\n\n";
    
    std::cout << left << setw(5) << "RANK" 
              << setw(20) << "NOMBRE" 
              << setw(20) << "TOTAL COMPRADO" << "\n";
    std::cout << "----------------------------------------\n";

    // 3. Mostramos solo los 3 primeros (o menos si hay pocos)
    int limite = ranking.size() < 3 ? ranking.size() : 3;

    for (int i = 0; i < limite; i++) {
      // Formatear el monto como string para poder usar setw correctamente
      std::ostringstream monto_ss;
      monto_ss << std::fixed << std::setprecision(2) << ranking[i].getTotalCompras();
      std::string montoStr = std::string("S/.") + monto_ss.str();

      std::string nombreCompleto = ranking[i].getNombre() + " " + ranking[i].getApPaterno();

      std::cout << left << setw(5) << (i + 1) // El puesto (1, 2, 3)
            << setw(20) << nombreCompleto
            << setw(20) << montoStr << "\n";
    }
    
    // Si hay un cliente "Estrella" (el primero), le damos un mensaje especial
    if (ranking.size() > 0) {
        cout << "\n FELICITACIONES AL CLIENTE ESTRELLA: " << ranking[0].getNombre() << "!\n";
    }

    std::cout << "\nPresione Enter para volver...";
    getche();
}

//Implementar mostrarMejoresClientes y mostrarClientesPorRangoEdad
void Clientes::mostrarClientesPorRangoEdad(int edadMin, int edadMax) {
    bool encontrado = false;

    std::cout << "\n========================================\n";
    std::cout << "   CLIENTES ENTRE " << edadMin << " Y " << edadMax << " AÑOS\n";
    std::cout << "========================================\n\n";

    // Reutilizamos el encabezado de la tabla para mantener el orden
    std::cout << left << setw(5) << "ID" 
              << setw(20) << "NOMBRE" 
              << setw(20) << "APELLIDO PATERNO" 
              << setw(20) << "APELLIDO MATERNO" 
              << setw(15) << "TELEFONO" 
              << setw(15) << "EDAD"
              << setw(20) << "COMPRAS MENSUALES" << "\n";

              //MOD ESTETICA
    std::cout << "-------------------------------------------------------------------------------------------------------------------------------------------\n";

    // Recorremos el vector de clientes
    for (int i = 0; i < this->clientes.size(); i++) {
        int edadCliente = clientes[i].getEdad();
        
        // Verificamos si la edad está dentro del rango (inclusivo)
        if (edadCliente >= edadMin && edadCliente <= edadMax) {
             clientes[i].mostrarInfo();
             encontrado = true;
        }
    }

    if (!encontrado) {
        std::cout << "\nNo se encontraron clientes en ese rango de edad.\n";
    }

    std::cout << "\nPresione Enter para continuar...";
    getche();
}