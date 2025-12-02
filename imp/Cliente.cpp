#include "../class/Cliente.h"
#include <iomanip>
#include <sstream>
#include <iostream>
#include <string>

using namespace std;

Cliente::Cliente(){
    this->totalCompras = 0;
    this->edad = 0;
};

// Constructor actualizado
Cliente::Cliente(int id, std::string nombre, std::string apPaterno, std::string apMaterno
  ,std::string telefono,int edad,
  float totalCompras){
    this->id = id;
    this->nombre = nombre;
    this->apPaterno = apPaterno;
    this->apMaterno = apMaterno;
    this->telefono = telefono;
    this->edad = edad;
    this->totalCompras = totalCompras;
}





void Cliente::mostrarInfo(){

  // Formatear monto de compras para que se alinee correctamente y muestre decimales
      std::ostringstream _monto_ss;
      _monto_ss << std::fixed << std::setprecision(2) << this->totalCompras;
      std::string montoStr = std::string("S/.") + _monto_ss.str();

      cout << left << setw(5) << this->getId()
      
         << setw(20) << this->getNombre()

         << setw(20) << this->getApPaterno()

         << setw(20) << this->getApMaterno()

         << setw(15) << this->getTelefono()

         << setw(15) << this->getEdad()

         << setw(20) << montoStr << "\n";
}



// Setters y Getters (Asegúrate de tener TODOS estos)
void Cliente::setId(int id){ this->id = id; };
int Cliente::getId(){ return this->id; };

void Cliente::setNombre( std::string nombre){ this->nombre = nombre; };
std::string Cliente::getNombre(){ return this->nombre; };

void Cliente::setApPaterno( std::string apPaterno){ this->apPaterno = apPaterno; };
std::string Cliente::getApPaterno() { return this->apPaterno; };

void Cliente::setApMaterno( std::string apMaterno){ this->apMaterno = apMaterno; };
std::string Cliente::getApMaterno(){ return this->apMaterno; };

void Cliente::setTelefono( std::string telefono){ this->telefono = telefono; };
std::string Cliente::getTelefono(){ return this->telefono; };

// --- ESTOS SON LOS QUE PODRIAN FALTAR ---
void Cliente::setTotalCompras(float compras) { this->totalCompras = compras; }
float Cliente::getTotalCompras() { return this->totalCompras; }

void Cliente::setEdad(int edad) { this->edad = edad; }
int Cliente::getEdad() { return this->edad; }
// ----------------------------------------
