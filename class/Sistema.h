#include <iostream>
#include <vector>
#include "Cliente.h"
using namespace std; //ojo Siempre usar namespace para que no salgan errores con la importación de librerias

class Sistema{
  private:
    int clientesIngresados = 0;
    vector<Cliente> clientes;

  
  public:
    void agregarClientes();
    void listarClientes();
    void buscarClientePorId();
    void editarCliente();
};