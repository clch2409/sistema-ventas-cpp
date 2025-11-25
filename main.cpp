#include <iostream>
#include <vector>
#include <string>
#include "class/Sistema.h" //ojo Siempre utilizar de esta manera para importar las clases, para eviatr problemas

using namespace std;

int main()
{
    //Se implementará la clase Sistema.h
    //En donde Sistema, es donde se implementará cada módulo

    Sistema sistemaVentas;

    for (int i = 0; i < 3; i++){
        sistemaVentas.agregarClientes();
    }
    sistemaVentas.listarClientes();

    return 0;
}
