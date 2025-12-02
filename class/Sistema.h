#include <iostream>
#include <vector>
using namespace std; //ojo Siempre usar namespace para que no salgan errores con la importación de librerias

class Sistema{
  private:
    void menuClientes();
    void mostrarMenuClientes();
  public:
    Sistema();
    void iniciarSistema();
    void mostrarMenuPrincipal();
    void mostrarError(const string& mensaje);
};