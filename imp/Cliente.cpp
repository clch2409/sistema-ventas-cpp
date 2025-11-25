#include "Cliente.h"
#include <iostream>
#include <string>

using namespace std;

Cliente::Cliente(){

};

Cliente::Cliente(int id, const string& nombre, const string& apPaterno, const string& apMaterno, const string& telefono){
  this->id = id;
  this->nombre = nombre;
  this->apPaterno = apPaterno;
  this->apMaterno = apMaterno;
  this->telefono = telefono;
}

void Cliente::mostrarInfo() const{
  cout << " -" << this->nombre;
}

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