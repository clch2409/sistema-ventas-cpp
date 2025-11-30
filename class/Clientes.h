#include <vector>
#include "Cliente.h"
using namespace std;

class Clientes{
  private:
    vector<Cliente> clientes;
    int clientesIngresados = 0;
  
  public:
    void agregarClientes();
    void listarClientes();
    Cliente* buscarClientePorId(int id);
    void editarCliente();
    bool verificarClientesIngresados();
    //Implementar las siguientes funciones
    void mostrarMejoresClientes();
    void mostrarClientesPorRangoEdad(int edadMin, int edadMax);

};