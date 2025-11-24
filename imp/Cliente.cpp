#include "Cliente.h"
#include <iostream>
#include <string.h>

using namespace std;

Cliente::Cliente(){

};

Cliente::Cliente(int id, const char* nombre, const char* apPaterno, const char* apMaterno){
  this->id = id;
  strcpy(this->nombre, nombre);
  strcpy(this->apPaterno, apPaterno);
  strcpy(this->apMaterno, apMaterno);
}

void Cliente::mostrarInfo() const{
  cout << " -" << this->nombre;
}

void Cliente::setNombre(const char* nombre){
  strcpy(this->nombre, nombre);
};

