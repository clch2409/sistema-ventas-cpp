#include <iostream>
#include <string>
#include <cstdlib>
#include <iomanip>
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
      std::cout << left << setw(20) << "Teléfono:" << telefono << "\n\n";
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

  this->clientes.push_back(c);
};

Cliente* Clientes::buscarClientePorId(int id){
  for (Cliente& cliente : this->clientes){
    if (cliente.getId() == id){
      return &cliente;
    }
  }
  return nullptr;
}

void Clientes::listarClientes(){
  // Agregar en el encabezado la edad y totalCompras
  std::cout << "\n=====================================\n";
  std::cout << "        LISTA DE CLIENTES        \n";
  std::cout << "=====================================\n\n";
  std::cout << "Total de clientes registrados: " << this->clientes.size() << "\n\n";
  std::cout << "-------------------------------------\n";
  std::cout << left << setw(5) << "ID" 
       << setw(20) << "NOMBRE" 
       << setw(20) << "APELLIDO PATERNO" 
       << setw(20) << "APELLIDO MATERNO" 
       << setw(15) << "TELEFONO" << "\n";
  std::cout << "----------------------------------------------------------------------\n";
  for (const Cliente& cliente : this->clientes){
    cliente.mostrarInfo();
    std::cout << "--------------------------------------------------------------------\n";
  }
  std::cout << "Presione Enter para continuar...";
  getche();
}

bool Clientes::verificarClientesIngresados(){
  return this->clientes.size() > 0;
}


void Clientes::editarCliente(){
  //Agregar las variables de edad y totalCompras
  int i, id;
  this->listarClientes();
  std::string nombre, apPaterno, apMaterno, telefono, confirmar = "N";
  Cliente* cEncontrado = nullptr;
  do
  {
    std::cout << "Ingrese el ID del cliente que desea editar: ";
    cin >> id;
    
    cEncontrado = buscarClientePorId(id);

    if (cEncontrado == nullptr){
      sistema.mostrarError("No se encontró un cliente con el ID proporcionado.");
  }
  } while (cEncontrado == nullptr);

  //Agregar las restricciones de edad y totalCompras en la edición
  do{
    std::cout << "\n=====================================\n";
  std::cout << "        EDITAR CLIENTE        \n";
  std::cout << "=====================================\n\n";
  std::cout << "Cliente encontrado con id:" << cEncontrado->getId() << "\n";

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

    //Agregar edad y totalCompras en el resumen OJO: No colocar TOTAL COMPRAS, sino Compras Mensuales
    std::cout << "\n========================================\n";
    std::cout << "          RESUMEN DEL CLIENTE ACTUALIZADO     \n";
    std::cout << "========================================\n\n";
    string apMaternoDisplay = apMaterno.empty() ? "(sin apellido materno)" : apMaterno;
    std::cout << left << setw(20) << "ID:" << id << "\n";
    std::cout << left << setw(20) << "Nombre:" << nombre << "\n";
    std::cout << left << setw(20) << "Apellido paterno:" << apPaterno << "\n";
    std::cout << left << setw(20) << "Apellido materno:" << apMaternoDisplay << "\n";
    std::cout << left << setw(20) << "Teléfono:" << telefono << "\n\n";
    std::cout << "----------------------------------------\n";
    std::cout << "¿Confirma que los datos son correctos? (S/N): ";
    std::getline(cin, confirmar);
    confirmar = toupper(confirmar[0]);
    if (confirmar != "S" && confirmar != "N") {
      sistema.mostrarError("Opción no válida. Por favor ingrese 'S' para Sí o 'N' para No.");
    }
  }
  while(confirmar != "S");

  // Agregar la actualización de edad y totalCompras
  cEncontrado->setNombre(nombre);
  cEncontrado->setApPaterno(apPaterno);
  cEncontrado->setApMaterno(apMaterno);
  cEncontrado->setTelefono(telefono);

  for (i = 0; i < this->clientes.size(); i++){
    if (this->clientes[i].getId() == id){
      this->clientes[i] = *cEncontrado;
      break;
    }
  }
}

//Implementar mostrarMejoresClientes y mostrarClientesPorRangoEdad