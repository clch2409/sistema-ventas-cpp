#include "../class/Cliente.h"
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

Cliente::Cliente(){

};

//Agregar edad y totalCompras al constructor
Cliente::Cliente(int id, const string& nombre, const string& apPaterno, const string& apMaterno, const string& telefono){
  this->id = id;
  this->nombre = nombre;
  this->apPaterno = apPaterno;
  this->apMaterno = apMaterno;
  this->telefono = telefono;
}

//Agregar edad y totalCompras en mostrarInfo
void Cliente::mostrarInfo() const{
  cout << left << setw(5) << this->getId()
       << setw(20) << this->getNombre()
       << setw(20) << this->getApPaterno()
       << setw(20) << this->getApMaterno()
       << setw(15) << this->getTelefono() << "\n";
}

//Agregar los métodos set y get de edad y totalCompras
void Cliente::setId(int id){
  this->id = id;
};

int Cliente::getId() const{
  return this->id;
};

void Cliente::setNombre(const std::string nombre){
  this->nombre = nombre;
};

void Cliente::setApPaterno(const std::string apPaterno){
  this->apPaterno = apPaterno;
};

void Cliente::setApMaterno(const std::string apMaterno){
  this->apMaterno = apMaterno;
};

void Cliente::setTelefono(const std::string telefono){
  this->telefono = telefono;
};

std::string Cliente::getNombre() const{
  return this->nombre;
};

std::string Cliente::getApPaterno() const{
  return this->apPaterno;
};

std::string Cliente::getApMaterno() const{
  return this->apMaterno;
};

std::string Cliente::getTelefono() const{
  return this->telefono;
};