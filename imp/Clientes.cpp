#include <iostream>
#include <string>
#include "../class/Clientes.h"
using namespace std;

void Clientes::agregarClientes(){
  this->clientesIngresados++;
  Cliente c;

  int id = this->clientesIngresados;
  std::string nombre, apPaterno, apMaterno, telefono;

  cout << "Ingrese el nombre del cliente: ";
  cin >> nombre;

  cout << "Ingrese el apellido paterno del cliente: ";
  cin >> apPaterno;

  cout << "Ingrese el apellido materno del cliente: ";
  cin >> apMaterno;

  cout << "Ingrese el telefono del cliente: ";
  cin >> telefono;

  c.setNombre(nombre);
  c.setApPaterno(apPaterno);
  c.setApMaterno(apMaterno);
  c.setTelefono(telefono);

  this->clientes.push_back(c);
};

void Clientes::listarClientes(){
  cout << "Listado de Clientes: " << endl;
  for (const Cliente cliente : this->clientes){
    cliente.mostrarInfo();
  }
}