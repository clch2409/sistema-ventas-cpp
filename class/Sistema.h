#include <iostream>
#include <vector>
#include "Cliente.h"
using namespace std; //ojo Siempre usar namespace para que no salgan errores con la importación de librerias

class Sistema{
  private:
    void menuClientes();
  public:
    Sistema();
    void iniciar();
};